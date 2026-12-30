// Slice 1: drop a ball and compare with the exact answer.
//
// Exact height:  y = y0 - g * t^2 / 2
// Euler's error: g * dt * t / 2
#include <cmath>
#include <cstdio>

#include "physics_core/integrator.hpp"

using physics_core::State;

constexpr double kGravity = 9.81;       // m/s^2
constexpr double kStartHeight = 100.0;  // m
constexpr double kDuration = 2.0;       // s

double height_error(int steps) {
  const double dt = kDuration / steps;
  const auto falling = [](double, const State& s) { return State{s[1], -kGravity}; };

  State ball{kStartHeight, 0.0};  // {height in m, velocity in m/s}
  for (int i = 0; i < steps; ++i) {
    ball = physics_core::euler_step(falling, i * dt, ball, dt);
  }
  const double exact = kStartHeight - 0.5 * kGravity * kDuration * kDuration;
  return std::abs(ball[0] - exact);
}

bool check(const char* name, double actual, double expected, double tolerance) {
  const bool ok = std::abs(actual - expected) <= tolerance;
  std::printf("%s %s: got %.6f, expected %.6f\n", ok ? "PASS" : "FAIL", name, actual, expected);
  return ok;
}

int main() {
  const double coarse = height_error(200);  // dt = 0.01 s
  const double fine = height_error(400);    // dt = 0.005 s

  bool ok = true;
  ok &= check("error at dt = 0.01 s (m)", coarse, kGravity * 0.01 * kDuration / 2.0, 1e-9);
  ok &= check("error ratio when dt halves", coarse / fine, 2.0, 1e-6);
  return ok ? 0 : 1;
}
