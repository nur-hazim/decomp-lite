int dbl2str(double d, char *s)
{
 int i, j, k;

 i = 0;
 if (d < 0) {
  s[i++] = '-';
  d = -d;
 }
 j = (int)d;
 d -= j;
 if (j < 0) {
  j = -j;
 }
 do {
  k = j % 10;
  j /= 10;
  s[i++] = '0' + k;
 } while (j);
 s[i++] = '.';
 j = (int)(d * 1000000000);
 do {
  k = j % 10;
  j /= 10;
  s[i++] = '0' + k;
 } while (j);
 s[i] = '\0';
 for (j = i - 1; j && s[j] == '0'; j--) {
  s[j] = '\0';
 }
 return i;
}
