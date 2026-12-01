int sub_10f9(char *src, int i, int *val, int *len) {
 int j;

 *val = 0;
 for (j = i; (src[j] >= '0' && src[j] <= '9') || (src[j] >= 'A' && src[j] <= 'F') || (src[j] >= 'a' && src[j] <= 'f'); j++) {
  *val *= 16;
  if (src[j] >= '0' && src[j] <= '9')
   *val += src[j] - '0';
  else if (src[j] >= 'A' && src[j] <= 'F')
   *val += src[j] - 'A' + 10;
  else
   *val += src[j] - 'a' + 10;
 }
 *len = j - i;
 if (j < i + 8)
  *len = 8;

 return (j > i) ? 0 : 1;
}
