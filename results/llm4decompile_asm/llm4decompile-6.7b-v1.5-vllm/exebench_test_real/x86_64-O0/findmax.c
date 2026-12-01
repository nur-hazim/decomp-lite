void sub_10f9(int *a0, int *a1)
{
 int v1; // r4
 int v2; // r5

 v1 = a0[0];
 v2 = 1;
 while (v2 < 4)
 {
  if (a0[v2] < v1)
  {
   v1 = a0[v2];
   a1[0] = 0;
   a1[1] = 0;
   a1[2] = 0;
   a1[3] = 0;
   a1[v2] = 1;
  }
  else if (a0[v2] == v1)
  {
   a1[v2] = 1;
  }
  v2 = v2 + 1;
 }
 return;
}
