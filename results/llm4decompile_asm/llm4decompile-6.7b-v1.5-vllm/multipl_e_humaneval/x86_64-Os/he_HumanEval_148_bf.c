struct sub_1159_t sub_1159(char *a1, char *a2)
{
 struct sub_1159_t result;
 int i;
 int v1 = -1;
 int v2 = -1;
 char *v3;
 char v4[16] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

 for (i = 0; i < 8; i++) {
  if (!strcmp(a1, v4 + i * 8))
   v1 = i;
  if (!strcmp(a2, v4 + i * 8))
   v2 = i;
 }
 if (v1 == -1 || v2 == -1) {
  result.v0 = 0;
  return result;
 }
 if (v1 > v2) {
  int tmp = v1;
  v1 = v2;
  v2 = tmp;
 }
 result.v0 = v2 - v1 - 1;
 v3 = malloc(result.v0);
 if (v3 == NULL) {
  result.v0 = 0;
  return result;
 }
 for (i = 0; i < result.v0; i++)
  v3[i] = v4[v1 + i + 1];
 result.v1 = v3;
 return result;
}
