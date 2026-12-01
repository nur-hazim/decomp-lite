void sub_10f9(int a0, int a1, char *a2)
{
 int v3;
 int v4;
 int v5;

 if (a0 == 0)
 {
  a2[0] = '0';
  a2[1] = 0;
  return;
 }

 v3 = 0;
 while (1)
 {
  v4 = a0 % a1;
  if (v4 < 0)
  {
   v4 -= a1;
   a0 = (a0 - v4) / a1;
  }
  else
  {
   a0 /= a1;
  }
  a2[v3++] = (v4 < 10) ? (v4 + '0') : (v4 - 10 + 'A');
  if (a0 == 0)
  {
   a2[v3] = 0;
   v5 = 0;
   v3--;
   while (1)
   {
    a2[v3] ^= a2[v5];
    a2[v5] ^= a2[v3];
    a2[v3] ^= a2[v5];
    v5++;
    v3--;
    if (v5 >= v3)
    {
     break;
    }
   }
   return;
  }
 }
}
