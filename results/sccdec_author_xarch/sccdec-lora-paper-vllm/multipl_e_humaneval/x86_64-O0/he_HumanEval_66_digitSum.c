ull sub_10f9(char *s) {
 ull i, sum = 0;
 if (!s)
  return 0;
 for (i = 0; s[i]; i++)
  if (s[i] >= 'A' && s[i] <= 'Z')
   sum += s[i];
 return sum;
}
