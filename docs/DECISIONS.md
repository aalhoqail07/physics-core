# Decisions

| Decision | Why |
|---|---|
| State is a plain list of numbers | One integrator works for every system, from a ball to a car |
| Header-only, no outside libraries | Nothing to install, and easy to add to another project |
| Tests compare with exact answers | A test that only compares with old output can lock in a mistake |
| Scope is "systems that change over time", not only moving ones | So a battery fits in the vehicle slices |
| Every pass condition names its numbers: step sizes, sizes, start values and tolerances | A vague condition like "about 16×" can pass for the wrong reason |
| Convergence is checked by halving the step and checking the error falls by the expected factor | A wrong method can be close to the answer by accident, but it will not shrink at the right rate |
| Derivative and integral slices come before adaptive stepping | They are simpler and use the same halve-the-step check as slice 2 |
| Big slices are split so each has one test: calculus tools into 3, 4 and 5; rigid bodies into 7 and 8; meshes into 9 and 10 | A failing test then points at one thing |
| STL tolerances are 10⁻⁶ relative, not tighter | Binary STL stores coordinates with about 7 significant digits, which alone gives errors near 10⁻⁸ |
| Vehicle slices are approved one at a time, each with its own known answer | Each needs a different formula and source, checked before work starts |
