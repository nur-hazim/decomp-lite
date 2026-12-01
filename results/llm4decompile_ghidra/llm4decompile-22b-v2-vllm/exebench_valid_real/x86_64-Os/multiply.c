void
s390_fixdfdi (int high, int low, s390_fixed_double *result)
{
  s390_fixed_double r;

  r.ui64 = ((s390_fixed_double) high) << 32;
  r.ui64 |= ((s390_fixed_double) low) & 0xffffffff;
  r.ui64 &= 0x7fffffffffffffffLL;
  if (r.ui64 >> 62 & 1)
    r.d = ((double) high * (double) low) - 9007199254740992.0;
  else
    r.d = ((double) high * (double) low) + 9007199254740992.0;
  *result = r;
}
