void FUN_001010f9(uint32_t *ptr_10, uint32_t *ptr_14, uint32_t ecx)
{
 int eax;
 int edx;
 int ebx;
 int esi;
 int edi;
 int ebp;
 int esp;
 int var_4;

 esp = 0;
 ebp = 0;
 edi = 0;
 esi = 0;
 ebx = 0;
 edx = 0;
 eax = 0;
 var_4 = 0;
 do {
  do {
   eax = *(ptr_14 + edx);
   eax = eax >> ecx;
   eax = eax & 3;
   eax = eax << 9;
   eax = eax + edi;
   eax = eax + 1;
   *(ptr_10 + eax) = *(ptr_10 + eax) + 1;
   edx = edx + 4;
  } while (edx != 16);
  edx = 0;
  edi = edi + 1;
 } while (edi != 512);
}
