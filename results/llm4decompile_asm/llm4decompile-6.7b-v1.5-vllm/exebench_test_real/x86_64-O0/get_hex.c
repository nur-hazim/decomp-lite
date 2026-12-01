int sub_10f9(char *src, int i, int *dst, int *len) {
 int j = 0;
 int flag = 0;

 j = i;
 flag = 0;
 *dst = 0;
 while (flag == 0 && j <= i + 1) {
  if (src[j] >= '0' && src[j] <= '9') {
   *dst *= 16;
   *dst += src[j] - '0';
  } else if (src[j] >= 'A' && src[j] <= 'F') {
   *dst *= 16;
   *dst += src[j] - 'A' + 10;
  } else if (src[j] >= 'a' && src[j] <= 'f') {
   *dst *= 16;
   *dst += src[j] - 'a' + 10;
  } else {
   flag = 1;
  }
  *len = j - i;
  if (j > i + 7) {
   flag = 1;
   *len = 8;
  }
  j++;
 }
 return (flag == 0);
}
