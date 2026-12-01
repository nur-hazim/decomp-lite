char *sub_1139(long a1)
{
 short i;
 char tmp[64];
 int j;
 char *result;
 int a2;

 if (a1 == 0) {
  result = malloc(2);
  if (result != NULL) {
   result[0] = '0';
   result[1] = '\0';
  }
  return result;
 }

 a2 = 0;
 while (a1 > 0) {
  a2 += a1 % 10;
  a1 /= 10;
 }

 j = 0;
 while (a2 > 0) {
  tmp[j] = a2 % 2 + '0';
  a2 /= 2;
  j++;
 }

 result = malloc(j + 1);
 if (result != NULL) {
  for (i = 0; i < j; i++) {
   result[i] = tmp[j - i - 1];
  }
  result[j] = '\0';
 }
 return result;
}
