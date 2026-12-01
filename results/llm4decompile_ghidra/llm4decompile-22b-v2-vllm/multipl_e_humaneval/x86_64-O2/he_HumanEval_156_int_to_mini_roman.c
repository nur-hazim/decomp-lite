char *FUN_00101160(long long l)
{
 int i, j, k;
 char *s, *t, buf[20];
 static const char *const r[] = {
  "", "M", "MM", "MMM", "IV", "V", "VI", "VII", "VIII", "IX",
  "X", "XX", "XXX", "XL", "L", "LX", "LXX", "LXXX", "XC", "C",
  "CC", "CCC", "CD", "D", "DC", "DCC", "DCCC", "CM", "M"
 };
 static const long long v[] = {
  1000, 900, 500, 400, 100, 90, 50, 40, 10, 9,
  5, 4, 1
 };
 for (i = 0, k = 0; i < 13; i++) {
  while (l >= v[i]) {
   for (j = 0; r[i][j]; j++)
    buf[k++] = r[i][j];
   l -= v[i];
  }
 }
 buf[k] = 0;
 if ((s = malloc(k + 1)) == 0)
  return 0;
 return __memcpy_chk(s, buf, k + 1, k + 1);
}
