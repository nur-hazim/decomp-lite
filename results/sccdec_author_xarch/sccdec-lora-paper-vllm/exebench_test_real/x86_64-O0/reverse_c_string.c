 void sub_10f9(char *a1)
{
 char *a2;
 char v3;
 a2 = a1;
 if (a1 != 0)
 {
  while (*a2 == 0)
  {
   a2++;
  }
  a2--;
  while (a1 < a2)
  {
   v3 = *a1;
   *a1++ = *a2;
   *a2-- = v3;
  }
 }
 return;
}
