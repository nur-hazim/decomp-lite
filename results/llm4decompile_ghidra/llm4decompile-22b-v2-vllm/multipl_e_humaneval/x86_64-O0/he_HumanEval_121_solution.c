unsigned long long
FUN_001010f9 (unsigned long long * r, unsigned long long n)
{
  unsigned long long result = 0;
  for (unsigned long long i = 0; i < n; i += 2)
    if (r[i] % 2 != 0)
      result += r[i];
  return result;
}
