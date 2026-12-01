void sub_112c(int *a0, int *a1, int a2, int *a3)
{
 if (*a0 == -1)
  *a0 = a2;
 else
 {
  a3[*a1] = a2;
  *a1 = a2;
  a3[a2] = -1;
 }
 return;
}
