size_t sub_10f9(byte *a0, byte *a1, size_t a2)
{
 size_t v3; // r4

 v3 = 0;
 while (v3 + 1 < a2)
 {
  a0[v3] = a1[v3];
  v3++;
  if (!a1[v3])
  {
   a0[v3] = 0;
   return v3;
  }
 }
 return v3;
}
