void sub_10f9(char *a1, int a2, char a3)
{
 int v3;
 char *v4;
 char v5;

 v4 = a1;
 v3 = 0;
 if (a1 != (char *)0) {
  while (v3 < a2) {
   v5 = *v4;
   if (v5 == '\0') {
    break;
   }
   if (v5 != a3) {
    *a1 = v5;
    a1++;
   }
   v4++;
   v3++;
  }
  *a1 = '\0';
 }
 return;
}
