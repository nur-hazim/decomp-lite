uint32_t
FUN_001010f9(uint32_t *ptr, uint32_t size)
{
 uint32_t max = 0;
 uint32_t i = 0;

 if (size == 0) {
  return 0;
 }

 max = ptr[0];

 for (i = 1; i < size; i++) {
  if (ptr[i] > max) {
   max = ptr[i];
  }
 }

 return max;
}
