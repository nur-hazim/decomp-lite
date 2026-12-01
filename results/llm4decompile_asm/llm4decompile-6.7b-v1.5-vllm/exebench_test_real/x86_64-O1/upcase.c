void sub_10f9(char *a0, int a1)
{
 int v1;
 for (v1 = 0; v1 < a1; v1++)
 {
  if (a0[v1] >= 'a')
    a0[v1] -= 0x20;
 }
 return;
}
