int sub_116e(int *a1, int a2, int *a3)
{
 if (*a3 < 20)
 {
  a3++;
  a1[*a3 - 1] = a2;
  return 1;
 }
 return 0;
}
