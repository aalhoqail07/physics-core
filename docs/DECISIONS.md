# Decisions

| Decision | Why |
|---|---|
| State is a plain list of numbers | One integrator works for every system, from a ball to a car |
| Header-only, no outside libraries | Nothing to install, and easy to add to another project |
| Tests compare with exact answers | A test that only compares with old output can lock in a mistake |
