uint32_t
FUN_00101100(uint32_t *ptr, uint32_t size)
{
 uint32_t max = 0;
 if (size) {
  max = ptr[0];
  for (uint32_t i = 1; i < size; i++) {
   if (ptr[i] > max) {
    max = ptr[i];
   }
  }
 }
 return max;
}
