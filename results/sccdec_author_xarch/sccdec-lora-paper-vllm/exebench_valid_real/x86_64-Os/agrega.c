 void sub_112c(int *a1, int *a2, int a3, int *a4)
{
  if (*a1 == -1)
    *a1 = a3;
  else
  {
    a4[*a2] = a3;
    *a2 = a3;
    a4[a3] = -1;
  }
}
