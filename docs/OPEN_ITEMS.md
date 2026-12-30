# Open items

- Euler gains energy in swinging systems. Do not use it past slice 1.
- Nothing has been compared with a real measurement.
- Nothing has been compared with another engine.
- A new `State` is created on every step, which is slow. Measure before changing it.
- The pass conditions for slices 2–11 were checked in advance with a throwaway Python script, not with this library. Each slice must prove its own numbers with its own test.
- Slice 5 tests the crossing search more than RK4: RK4 has no error for a ball under constant gravity.
- Slice 6 will probably change how the integrator is called, because an adaptive step size becomes an output. Decide this at slice 6.
- Slice 11 uses a small dt. RK4 on the heat equation is only stable up to dt ≈ 0.7·dx²/α, so dt must shrink 4× each time the grid is made 2× finer. Stiff solvers (in the backlog) would remove this limit.
- STL files have no units or density. The caller must supply both, and a wrong unit (mm vs m) is not caught by the file itself.
