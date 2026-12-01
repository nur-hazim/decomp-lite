int
FUN_00101100(uint32_t * ptr, uint32_t * ptr2)
{
  int i;
  for (i = 0; i < 1024; i++)
    {
      if (*ptr2 == 0)
 {
   *ptr2 = 1;
   return i;
 }
      ptr2++;
    }
  return -1;
}
