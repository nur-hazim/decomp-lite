void FUN_00101100(uint32_t *ptr_00101104, uint8_t *ptr_00101108, uint32_t ecx)
{
 int edx, ebx;

 for (edx = 0; edx < 512; edx++) {
  for (ebx = 0; ebx < 4; ebx++) {
   ptr_00101104[edx + 1 + 512 * (ptr_00101108[ebx + 4 * edx] >> ecx & 3)]++;
  }
 }
}
