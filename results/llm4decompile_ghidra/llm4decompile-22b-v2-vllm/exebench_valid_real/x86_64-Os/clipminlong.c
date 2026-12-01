int32_t
FUN_001010f9(uint32_t *ptr, uint32_t x, uint32_t size)
{
 uint32_t i;
 for (i = 0; i < size; i++) {
  if (ptr[i] < x)
   ptr[i] = x;
 }
 return 0;
}
