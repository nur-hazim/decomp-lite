char *sub_1139(long a1, long a2)
{
 char tmp[128];
 char *result;
 int i, j;
 unsigned long a;

 if (a1 == 0) {
  result = malloc(2);
  if (result != NULL) {
   result[0] = '0';
   result[1] = 0;
  }
  return result;
 }

 if (a1 < 0)
  a = -a1;
 else
  a = a1;

 i = 0;
 do {
  tmp[i] = '0' + a % a2;
  a /= a2;
  i++;
 } while (a > 0);

 if (a1 < 0)
  tmp[i++] = '-';

 tmp[i] = 0;

 result = malloc(i + 1);
 if (result != NULL) {
  for (j = 0; j < i; j++)
   result[j] = tmp[i - j - 1];
  result[i] = 0;
 }

 return result;
}
