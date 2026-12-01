char *sub_1159(long a1)
{
 int i;
 char *result;
 char buf[16];
 int j;

 for (i = 0, j = 0; i < 13; i++) {
  if (a1 >= sub_1159_table[i]) {
   a1 -= sub_1159_table[i];
  } else {
   while (sub_1159_table[i] > 0) {
    buf[j] = sub_1159_table[i] % 10;
    sub_1159_table[i] /= 10;
    j++;
   }
  }
 }
 buf[j] = 0;
 result = malloc(j + 1);
 if (result != NULL)
  result = __memcpy_chk(result, buf, j + 1, j + 1);
 return result;
}
