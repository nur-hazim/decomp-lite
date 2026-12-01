int sub_10f9(char *src, int i, int *p, int *len)
{
 int j;

 *p = 0;
 for (j = i; j < i + 8; j++) {
  if (src[j] >= '0' && src[j] <= '9')
   *p = *p * 16 + src[j] - '0';
  else if (src[j] >= 'A' && src[j] <= 'F')
   *p = *p * 16 + src[j] - 'A' + 10;
  else if (src[j] >= 'a' && src[j] <= 'f')
   *p = *p * 16 + src[j] - 'a' + 10;
  else
   break;
 }
 *len = j - i;
 if (j > i + 7)
  *len = 8;
 return j < i + 8;
}
