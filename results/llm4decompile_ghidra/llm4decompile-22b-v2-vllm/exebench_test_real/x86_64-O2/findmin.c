void
FUN_00101100(uint32_t *ptr, uint32_t *ptr2)
{
 int i;
 uint32_t min = ptr[0];
 for (i = 1; i < 4; i++)
 {
  if (ptr[i] < min)
  {
   min = ptr[i];
   ptr2[0] = 0;
   ptr2[1] = 0;
   ptr2[2] = 0;
   ptr2[3] = 0;
   ptr2[i] = 1;
  }
  else if (ptr[i] == min)
  {
   ptr2[i] = 1;
  }
 }
}
