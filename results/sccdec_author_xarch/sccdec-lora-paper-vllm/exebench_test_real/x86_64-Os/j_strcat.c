 char *sub_10f9(char *a1, char *a2)
{
 int v2;
 char *v3;
 char *v4;
 char v5;

 v2 = 0;
 v3 = a1;
 v4 = a2;
 while (v4 != ((void *)0)) {
  v5 = *v4;
  if (v5 == '\0') {
   break;
  }
  *v3 = v5;
  v3++;
  v4++;
  v2++;
 }
 *v3 = '\0';
 return a1;
}
