# Spec

A small C++ library that simulates moving systems, where every result is checked against a known answer.

| Slice | Build | Passes when | Status |
|---|---|---|---|
| 1 | Euler integrator, falling ball | Error equals g·dt·t/2, and the ratio check in the test passes | Done |
| 2 | RK4 integrator, mass on a spring | Energy drifts less than 0.0001 % over 100 swings at dt = 0.01 s (mass 1 kg, stiffness 1 N/m) | |

Later slices are proposed by the owner and added here once he approves them.

## Not in scope
3D rendering, soft bodies, fluids, GPU code, and anything a real design's safety depends on.
