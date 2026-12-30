# c-test-agent

The goal of this project is an agent that reads a plain-text requirement for a C function and writes
unit tests for it.

**Status:** early stage. The agent isn't written yet. The repo currently contains one hand-written
example that shows what its input and output should look like.

## Example: `clamp_speed`

The requirement:

> clamp_speed takes a speed in km/h as an integer. If it is below 0, it returns 0. If it is above 250,
> it returns 250. Otherwise it returns the speed unchanged.

| File | Purpose |
| :--- | :--- |
| [`requirement.txt`](examples/clamp_speed/requirement.txt) | The requirement in plain text |
| [`clamp_speed.c`](examples/clamp_speed/clamp_speed.c) | A correct implementation |
| [`test_clamp_speed.c`](examples/clamp_speed/test_clamp_speed.c) | Tests for the requirement, using `assert` |
| [`buggy_clamp_speed.c`](examples/clamp_speed/buggy_clamp_speed.c) | An implementation with a deliberate bug |

The buggy version checks the tests themselves. It compares against 251 instead of 250, so it only
gives a wrong result for an input of exactly 251. Useful tests have to pass on the correct version
and fail on the buggy one.

## Run it

You need a C compiler such as `clang` or `gcc`.

```sh
cd examples/clamp_speed
```

Correct version, which exits without output:

```sh
cc -Wall -Wextra clamp_speed.c test_clamp_speed.c -o test_clamp && ./test_clamp
```

Buggy version, which stops with a failed assertion on `clamp_speed(251) == 250`:

```sh
cc -Wall -Wextra buggy_clamp_speed.c test_clamp_speed.c -o test_buggy && ./test_buggy
```
