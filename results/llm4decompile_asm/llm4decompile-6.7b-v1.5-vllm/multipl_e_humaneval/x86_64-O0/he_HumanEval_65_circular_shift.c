char *sub_1159(long a1,long a2)
{
 long v1;
 char v2[32];
 char *v3;
 char *v4;
 int v5;
 int v6;
 int v7;
 int v8;
 int v9;
 int v10;
 int v11;

 v1 = a1 < 0 ? -a1 : a1;
 v5 = 0;
 if (v1 == 0) {
  v2[v5++] = '0';
 } else {
  while (1) {
   v2[v5++] = (char)(v1 % 10 + '0');
   v1 /= 10;
   if (v1 == 0) break;
  }
 }
 for (v6 = 0; v6 < v5 / 2; v6++) {
  v7 = v2[v6];
  v2[v6] = v2[v5 - 1 - v6];
  v2[v5 - 1 - v6] = v7;
 }
 v3 = malloc(v5 + 1);
 for (v8 = 0; v8 < v5; v8++) {
  v3[v8] = v2[v8];
 }
 v3[v5] = 0;
 v4 = malloc(v5 + 1);
 if (a2 > v5) {
  for (v9 = 0; v9 < v5; v9++) {
   v4[v9] = v3[v5 - 1 - v9];
  }
  v4[v5] = 0;
 } else {
  v10 = a2 % v5;
  for (v11 = 0; v11 < v10; v11++) {
   v4[v11] = v3[v5 - v10 + v11];
  }
  for (v9 = 0; v9 < v5 - v10; v9++) {
   v4[v10 + v9] = v3[v9];
  }
  v4[v5] = 0;
 }
 free(v3);
 return v4;
}
