/* { dg-require-effective-target indirect_calls } */
/* { dg-skip-if "cc cannot call an address on the stack" { pep10-*-* } } */

int regex_subst(void)
{
  const void *subst = "";
  return (*(int (*)(int))subst) (0);
}

int foobar (void)
{
  int x;
  return (*(int (*)(void))&x) ();
}
