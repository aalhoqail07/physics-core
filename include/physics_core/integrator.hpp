// The heart of the engine: moving a system forward in time.
//
// A State is a list of numbers that describes the system right now.
// For a falling ball that is {height, velocity}.
// A Derivative says how fast each of those numbers is changing.
#pragma once

#include <cstddef>
#include <functional>
#include <vector>

namespace physics_core {

using State = std::vector<double>;
using Derivative = std::function<State(double time, const State& state)>;

// Euler's method: assume the rate of change stays constant for one small step.
// Simple, but inaccurate compared with the methods added in later slices.
inline State euler_step(const Derivative& f, double time, const State& state, double dt) {
  const State rate = f(time, state);
  State next = state;
  for (std::size_t i = 0; i < next.size(); ++i) {
    next[i] += dt * rate[i];
  }
  return next;
}

}  // namespace physics_core
