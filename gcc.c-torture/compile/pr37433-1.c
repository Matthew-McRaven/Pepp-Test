/* { dg-require-effective-target indirect_calls } */
/* { dg-skip-if "cc cannot call an address on the stack" { pep10-*-* } } */

void regex_subst(void)
{
  const void *subst = "";
  (*(void (*)(int))subst) (0);
}

void foobar (void)
{
  int x;
  (*(void (*)(void))&x) ();
}
