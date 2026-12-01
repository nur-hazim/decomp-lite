char *sub_10f9(int32 param1, char *param2) {
 if (param1 == 0) {
  param2[0] = '0';
  param2[1] = '\0';
 } else {
  int32 i;
  int32 j;
  int32 k;
  k = 0;
  if (param1 < 0) {
   k = 1;
   param2[0] = '-';
   param1 = -param1;
  }
  i = 1;
  j = 1;
  while (param1 / i < 10) {
   j = k;
   break;
  }
  while (i != 0) {
   param2[j] = (param1 / i) % 10 + '0';
   j++;
   i /= 10;
  }
  param2[j] = '\0';
 }
 return param2;
}
