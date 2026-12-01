struct sub_1159_t sub_1159(char *a1, char *a2)
{
 struct sub_1159_t result;
 char *a3[8];
 int i, j, k, l;

 a3[0] = "0";
 a3[1] = "1";
 a3[2] = "2";
 a3[3] = "3";
 a3[4] = "4";
 a3[5] = "5";
 a3[6] = "6";
 a3[7] = "7";

 i = -1;
 j = -1;
 for (k = 0; k < 8; k++) {
  if (!strcmp(a1, a3[k]))
   i = k;
  if (!strcmp(a2, a3[k]))
   j = k;
 }
 if (i == -1 || j == -1) {
  result.a1 = 0;
  result.a2 = 0;
  return result;
 }
 if (i > j) {
  l = i;
  i = j;
  j = l;
 }
 result.a1 = j - i - 1;
 result.a2 = (struct sub_1159_t *)malloc(result.a1 * sizeof(struct sub_1159_t));
 if (result.a2 == NULL) {
  result.a1 = 0;
  result.a2 = 0;
  return result;
 }
 for (k = 0; k < result.a1; k++)
  result.a2[k] = a3[i + k + 1];
 return result;
}
