# Pepp-Test
Test programs for the Pepp repository

## Tests from GCC

`gcc.c-torture`, `gcc.dg` and `gcc.target` come from GCC's test suite, the directory `gcc/testsuite` of
https://github.com/gcc-mirror/gcc at commit `b7da91af0cdfb529d09ebd8213d7a64e15aa2a36` (`basepoints/gcc-17-7997`).

- From `gcc.c-torture`, the directories `compile` and `execute` are copied. `ChangeLog.0`, `compat` and `unsorted` are
  left out. Later commits delete `execute/builtins` and `execute/ieee`, which check nothing required of Pepp by C23.
- From `gcc.dg` and `gcc.target`, only the seven files included by tests of `gcc.c-torture` are copied.

Later commits delete the tests that Pepp does not support, one commit per reason.

From 2026-12-29 on, the Pepp project modified some of the files. Each gained a comment line with a DejaGnu directive
that skips the test, or expects it to fail, on a target of Pepp. No other line is changed. To list the modified files,
compare with the commit that imported them:

    git diff --name-only --diff-filter=M 6c969633d2a90ce60391983974ad020ae03bfd07 -- gcc.c-torture gcc.dg gcc.target

`git log` gives the date and the reason of each change.

Copyright (C) Free Software Foundation, Inc. and the authors stated in the files. GCC is licensed under the GNU General
Public License, version 3 or later. The file `COPYING3` in each of the three directories is a copy of `COPYING3` at the
root of GCC's repository, at the same commit. `gcc.c-torture/execute/cbrt.c` and `gcc.c-torture/execute/pr20527-1.c`
state their own terms.
