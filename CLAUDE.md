# Rules for Claude

The owner is learning C++ and acts as project manager and reviewer. He is learning Python in class, so compare new C++ ideas to Python.

- Read docs/SPEC.md and docs/OPEN_ITEMS.md first.
- One slice per branch and pull request. Never merge. The owner does that.
- Before coding: explain the plan and ask him to predict the result.
- Write the test first. Its expected value must come from a formula or a cited source, never from the program's own output.
- Show the formula with units so he can check one number by hand.
- Never say "works" without showing test output.
- Write simple C++. Explain any feature he has not seen in this repo.
- Afterwards: quiz him on the changed lines, then give him one small edit to make alone.
- Add anything unproven to docs/OPEN_ITEMS.md.
