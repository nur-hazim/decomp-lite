void sub_10f9(byte *a1, byte *a2, size_t a3)
{
 size_t i;

 for (i = 0; i < a3 - 1; i++)
 {
  if (a2[i] == 0)
   break;
  a1[i] = a2[i];
 }
 a1[i] = 0;

 while (a2[i] != 0)
  i++;
}
