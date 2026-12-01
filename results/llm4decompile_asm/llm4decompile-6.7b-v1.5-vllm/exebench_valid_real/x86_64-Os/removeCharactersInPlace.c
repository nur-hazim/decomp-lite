void sub_10f9(char *a1, char *a2)
{
 char *a3;
 char *a4;
 char a5;

 a3 = a1;
 a4 = a2;
 a5 = *a1;
 while (*a4 != 0) {
  if (*a4 != a5) {
   *a1 = *a4;
   a1++;
  }
  a4++;
 }
 *a1 = 0;
}
