void sub_10f9(char *a1, char *a2)
{
 char *v2; // r4@1
 char *v3; // r5@1
 char v4; // r6@1

 v2 = a1;
 while (1)
 {
  v4 = 0;
  v3 = a2;
  while (1)
  {
   v4 = *a1 == *v3;
   v3++;
   if (!*v3)
    break;
   if (!v4)
    break;
  }
  if (!v4)
   break;
  *v2 = *a1;
  v2++;
  a1++;
  if (!*a1)
   break;
 }
 *v2 = 0;
 return;
}
