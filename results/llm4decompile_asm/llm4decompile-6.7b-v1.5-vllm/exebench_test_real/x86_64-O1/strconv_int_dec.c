char *sub_10f9(int32 param1, char *param2) {
 int32 i;
 int32 j;
 int32 k;

 if (param1 == 0) {
  param2[0] = '0';
  param2[1] = '\0';
  return param2;
 }

 if (param1 < 0) {
  param2[0] = '-';
  param1 = -param1;
  i = 1;
 } else {
  i = 0;
 }

 j = 1;
 while (param1 / j >= 10) {
  j *= 10;
 }

 while (j != 0) {
  k = param1 / j;
  param2[i] = k % 10 + '0';
  i++;
  j /= 10;
 }
 param2[i] = '\0';
 return param2;
}
