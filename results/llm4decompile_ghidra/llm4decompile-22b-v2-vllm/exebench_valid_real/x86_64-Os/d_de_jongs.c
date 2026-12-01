void __attribute__((noinline))
load_pi (double *dest)
{
  union
  {
    double d;
    unsigned long long ull;
  } tmp;

  tmp.ull = 0x3fe921fb54442d18ULL;
  *dest = tmp.d;
}
