int sub_10f9(byte *map)
{
 int i, j;

 for (i = 0; i < 16; i++)
 {
  for (j = 0; j < 6; j++)
  {
   if (map[i * 6 + j] == 0)
   {
    map[i * 6 + j] = 1;
    return 1;
   }
  }
 }

 return 0;
}
