void sub_10f9(int a0, int *a1, int a2, int *a3)
{
 int *ptr1;
 int *ptr2;

 ptr1 = a1;
 ptr2 = a3;
 while (ptr1 < a1 + a0)
 {
  if (*ptr1)
  {
   *ptr2 |= a2;
  }
  ptr1++;
  ptr2++;
 }
 return;
}
