# Spec

A small C++ library that simulates systems that change over time, where every result is checked against a known answer.

| Slice | Build | Passes when | Status |
|---|---|---|---|
| 1 | Euler integrator, falling ball | Error equals g·dt·t/2, and the ratio check in the test passes | Done |
| 2 | RK4 integrator, mass on a spring (1 kg, 1 N/m, x₀ = 1 m, v₀ = 0) | Position error against the exact x = x₀·cos(ωt), ω = √(k/m), at t = 10 s falls 15–17× when dt goes from 0.02 s to 0.01 s. (Not at a whole number of swings, where it falls 32×.) Energy drifts less than 0.0001 % over 100 swings at dt = 0.01 s | |
| 3 | Derivative by central difference, (f(x+h) − f(x−h)) / 2h | For sin x at x = 1, compared with cos 1: the error falls 3.9–4.1× when h goes from 0.01 to 0.005 | |
| 4 | Integral by Simpson's rule | ∫ sin x dx from 0 to π, with 40 intervals, equals 2 within 10⁻⁶ | |
| 5 | Landing time | Ball dropped from rest at H = 100 m, g = 9.81 m/s², RK4 at dt = 0.01 s. The crossing is found by bisection on the last step until the height is within 10⁻⁹ m of 0. Landing time equals √(2H/g) within 10⁻⁶ s | |
| 6 | Adaptive RK45 | Orbit with GM = 1, a = 1, eccentricity 0.9, starting at the closest point. After one period T = 2π·√(a³/GM), with the last step shortened to land on T, it returns to its start within 2×10⁻⁵·a, using under 1/10 of the rate evaluations fixed-step RK4 needs for the same error | |
| 7 | Spin equations (Euler's equations for ω) | Symmetric body, I₁ = I₂, no torque. The precession rate of ω seen from the body matches Ω = ω₃(I₃ − I₁)/I₁ within 0.1 %, sign included (Ω is negative when I₃ < I₁) | |
| 8 | 3D orientation with quaternions | I = (1, 2, 3) kg·m², ω₀ = (1.0, 0.5, 2.0) rad/s, RK4 at dt = 0.001 s. Angular momentum seen from outside the body changes by less than 10⁻⁹ (relative) over 10 s | |
| 9 | STL reader | A box's volume equals a·b·c within 10⁻⁶ relative. The caller states the file's length unit, because STL files have none | |
| 10 | Inertia from a mesh | Box: I = m(b² + c²)/12 about the axis through the centre parallel to side a, within 10⁻⁶ relative. Sphere mesh (icosphere): the error against 2mR²/5 falls 3.9–4.1× from 1,280 to 5,120 triangles. The caller states the density | |
| 11 | Heat equation ∂T/∂t = α·∂²T/∂x² | Start T = sin(πx/L), both ends held at 0. RK4, 40 intervals, dt = 0.4·dx²/α, last step shortened to land exactly on t = L²/(απ²). The midpoint is within 0.1 % of e^(−απ²t/L²) | |
| 12+ | Vehicle modules: rocket, battery, car, plane | One at a time. Each gets its own known answer, approved by the owner before the slice starts | |

Later slices are proposed by the owner and added here once he approves them.

## Backlog
Not planned yet: stiff solvers, optimisation, Monte Carlo runs, symbolic maths.

## Not in scope
3D rendering, soft bodies, fluids, and GPU code.

Results from this library are never proof that a real design is safe. Nothing a real design's safety depends on is in scope.
