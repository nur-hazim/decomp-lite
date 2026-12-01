int sub_116e(int *a1, char *a2, int a3)
{
 int v3; // eax
 int v4; // eax
 int v5; // eax

 v3 = 0;
 while (v3 < 4)
 {
  a1[v3] = -1;
  ++v3;
 }
 v3 = 4;
 v4 = -1;
 v5 = 0;
 while (1)
 {
  ++v4;
  if (v4 >= a3)
  {
   v4 = a3;
   a1[v3] = -1;
   ++v3;
   ++v5;
  }
  else
  {
   if (a2[v4] != ' ')
   {
    a1[v3] = a2[v4];
    ++v3;
   }
   ++v5;
   if (v5 >= 4)
    break;
  }
 }
 return v4;
}
