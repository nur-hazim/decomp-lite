int sub_1119(char *src, int *dst)
{
 int i, j, k;
 char c;

 for (i = 0, j = 0; j < 4; j++)
  dst[j] = 0;

 while ((c = *src++)) {
  if (c >= '0' && c <= '9')
   k = c - '0';
  else if (c >= 'a' && c <= 'f')
   k = c - 'a' + 10;
  else if (c >= 'A' && c <= 'F')
   k = c - 'A' + 10;
  else if (strchr(" \t\r\n", c))
   continue;
  else
   return 0;

  if (i < 32) {
   dst[i / 8] <<= 4;
   dst[i / 8] += k;
  }
  i++;
 }

 if (i == 32)
  return 1;
 else
  return 0;
}
