void sub_10f9(char *a1, int a2, int a3, int a4)
{
 int v3, v4, v5, v6, v7;
 int i;

 v3 = (a2 % 26) + 26;
 v4 = (a3 % 10) + 10;
 v5 = (a2 < 0 && a2 % 2);

 for (i = 0; i < a4; i++) {
  if (a1[i] >= 'A' && a1[i] <= 'Z') {
   v6 = (v3 + (a1[i] - 'A')) % 26;
   v7 = (v5 && (v6 - 'A') % 2) ? 'A' : 'a';
   a1[i] = v6 + v7;
  } else if (a1[i] >= 'a' && a1[i] <= 'z') {
   v6 = (v3 + (a1[i] - 'a')) % 26;
   v7 = (v5 && (v6 - 'A') % 2) ? 'a' : 'A';
   a1[i] = v6 + v7;
  } else if (a1[i] >= '0' && a1[i] <= '9') {
   a1[i] = (v4 + (a1[i] - '0')) % 10 + '0';
  }
 }
}
