char *sub_1139(long a1, long a2)
{
 char *result;
 char buffer[128];
 int i, j;
 unsigned long u;
 long v;

 if (a1 == 0) {
  result = malloc(2);
  if (result) {
   result[0] = '0';
   result[1] = 0;
  }
  return result;
 }

 i = 0;
 u = a1 < 0 ? -a1 : a1;
 v = a2;
 while (u) {
  buffer[i++] = '0' + u % v;
  u /= v;
 }
 if (a1 < 0) {
  buffer[i++] = '-';
 }
 buffer[i] = 0;

 result = malloc(i + 1);
 if (!result) {
  return 0;
 }
 for (j = 0; j < i; j++) {
  result[j] = buffer[i - 1 - j];
 }
 result[i] = 0;
 return result;
}
