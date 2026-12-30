# Compiler corpus

`manifest.json` lists the C programs used to measure and test Pepp's C compiler. The tools in `test/corpus` of Pepp find
programs through the manifest, never by listing a directory.

Each entry gives a `name` and a `source` path relative to this directory. For an entry with `skip`, the tools report the
reason instead of running the program.

`benchmarks/` holds the programs written independently of the compiler's passes, and `programs/` the others. An entry of
a benchmark also has `"benchmark": true`. Pepp's tools average the benchmarks apart from the other programs. A name must
be unique across both directories.

The programs do no input or output. `main` compares the program's result with a constant, and returns 0 only if they
are equal. A program includes the standard header of each library function it calls, but never a file of Pepp. Each
program has a comment saying what it exercises. In a program adapted from another project, the upstream header and then
a notice come before that comment. The notice gives the source commit, the date and every change. A later edit of such
a file must update the list and the date.

To add a program:

- Keep every `int` within 16 bits and every `long` within 32.
- End `main` with `return value != N;`, where N is the expected value. To get N, print the value on the host with a
  temporary `printf`. Any other `return` of `main` must be nonzero.
- Run `make check`, which compiles every program with the host compiler and checks that each returns 0.
- If the program comes from a new project, add its license to `licenses/` and to the table in `licenses/README.md`.

## Coverage

A list may omit programs.

| C feature | Programs |
|---|---|
| Recursion outside tail position | `factorial`, `fib`, `accumulate`, `tarai` |
| Tail recursion | `deep_tail`, `tail_calls` |
| Mutual recursion | `even_odd` (both calls in tail position), `regex`, `ubasic` |
| Large arrays in disjoint block scopes, or live together | `disjoint_arrays` |
| `switch` with 4 or more cases covering at least 40% of their value range | `stack_vm`, `picojpeg`, `ubasic`, `wide_switch` |
| `switch` with fewer than 4 cases | `regex`, `g723_enc`, `nettle_sha256` |
| `switch` with cases covering under 40% of their value range | `tokens`, `jsmn`, `picojpeg` |
| `switch` on a `long` or `long long` | `wide_switch`, `umm_malloc` |
| Records of 4 bytes passed or returned by value | `points`, `wikisort` |
| Records over 4 bytes passed or returned by value | `wide_records`, `av_reduce`, `f64_div` |
| `union` | `union_views`, `f64_div`, `bitcount`, `umm_malloc` |
| 64-bit `+`, `-`, comparisons and bitwise operators | programs using `long long` (e.g., `compare_wide`) |
| 64-bit `*` | `bit_precise`, `aha_mont64` |
| 64-bit `/` and `%` | `divide` and `av_reduce` (signed), `divide` and `pcg_variants` (unsigned) |
| 64-bit shifts | `shifts`, `libfixmath` |
| 32-bit `*`, `/` and `%` | many programs using `long` (e.g., `divide`) |
| `_BitInt` of 16, 32 and 64 bits | `bit_precise`, `shifts`, `union_views` |
| Function pointers | `dispatch`, `wide_records`, `wikisort`, `picojpeg` |
| `volatile` scalars | `volatile_port`, `lift`, `g723_enc`, `ndes` |
| `goto` | `jsmn`, `divmnu64`, `parse_ubx`, `umm_malloc` |
| `do` loops | `load_pre`, `picojpeg`, `regex` |
| Comma operator | `edn`, `ndes`, `lift` |
| Variadic functions | `variadic` |
| Variably modified types | `variably_modified` |
| Bit-fields | `bit_fields` |
| `volatile` records and arrays | none |
| Floating point | none |
| `printf` and `scanf` | none |
| Several source files in one program | none |
