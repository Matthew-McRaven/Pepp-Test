# Pepp-Test
Test programs for the Pepp repository

## Tests from GCC

`gcc.c-torture`, `gcc.dg` and `gcc.target` are unchanged copies from GCC's test suite, the directory `gcc/testsuite` of
https://github.com/gcc-mirror/gcc at commit `b7da91af0cdfb529d09ebd8213d7a64e15aa2a36` (`basepoints/gcc-17-7997`).

- From `gcc.c-torture`, the directories `compile` and `execute` are copied. `ChangeLog.0`, `compat` and `unsorted` are
  left out.
- From `gcc.dg` and `gcc.target`, only the seven files included by tests of `gcc.c-torture` are copied.

Later commits delete the tests that Pepp does not support, one commit per reason. No test is edited.

Copyright (C) Free Software Foundation, Inc. and the authors stated in the files. GCC is licensed under the GNU General
Public License, version 3 or later. The file `COPYING3` in each of the three directories is a copy of `COPYING3` at the
root of GCC's repository, at the same commit. `gcc.c-torture/execute/cbrt.c` and `gcc.c-torture/execute/pr20527-1.c`
state their own terms.
