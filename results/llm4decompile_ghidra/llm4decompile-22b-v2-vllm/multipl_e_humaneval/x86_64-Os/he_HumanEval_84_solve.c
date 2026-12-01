char *
uint64_to_string(uint64_t x)
{
 char *str;
 uint64_t y;
 char digs[64];
 int i, j;

 if (x == 0) {
  str = malloc(2);
  if (str) {
   str[0] = '0';
   str[1] = '\0';
  }
  return str;
 }

 for (y = x, i = 0; y > 0; y /= 10, i++)
  digs[i] = (char) ((y % 10) + '0');

 str = malloc((size_t) (i + 1));
 if (str) {
  for (j = 0; j < i; j++)
   str[j] = digs[i - j - 1];
  str[i] = '\0';
 }

 return str;
}
