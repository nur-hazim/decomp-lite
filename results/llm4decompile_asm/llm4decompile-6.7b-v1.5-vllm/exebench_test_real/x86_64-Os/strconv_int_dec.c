char *sub_10f9(int32 param1, char *param2) {
 int32 i;
 int32 j;
 int32 k;

 if (param1 == 0) {
  *param2 = '0';
  *(param2 + 1) = '\0';
  return param2;
 }

 if (param1 < 0) {
  *param2 = '-';
  param1 = -param1;
 }

 i = 1;
 j = 10;
 while (param1 / i >= j) {
  i *= 10;
 }

 k = 0;
 while (i != 0) {
  *(param2 + k) = (param1 / i) % j + '0';
  i /= j;
  k++;
 }

 *(param2 + k) = '\0';
 return param2;
}
