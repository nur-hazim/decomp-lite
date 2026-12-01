void
FUN_001010f9(uint32_t *ptr)
{
 uint32_t eax_16;
 uint32_t ebx;
 uint32_t ecx;
 uint32_t edx;
 uint32_t edi;

 eax_16 = 0x10203040;
 edi = 0;
 do {
  ecx = 4;
  do {
   ebx = eax_16;
   edx = *(ptr + edi);
   edx ^= ebx;
   *(ptr + edi) = edx;
   edi++;
   ecx--;
  } while (ecx != 0);
  eax_16 += 0x10101010;
 } while (edi != 20);
}
