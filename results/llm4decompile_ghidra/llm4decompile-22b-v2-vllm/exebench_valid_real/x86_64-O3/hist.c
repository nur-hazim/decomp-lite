void
FUN_00101100(uint32_t *ptr_20, uint8_t *ptr_10, int32_t ecx)
{
 int32_t eax;
 int32_t edx;
 int32_t ebx;
 int32_t esi;
 int32_t edi;
 int32_t ebp;
 int32_t esp;
 int32_t var_10;
 int32_t var_20;

 esp = 0;
 ebp = 0;
 edi = 0;
 esi = 0;
 ebx = 0;
 edx = 0;
 eax = 0;
 var_10 = 0;
 var_20 = 0;
 do {
  eax = *ptr_10;
  ecx = eax >> cl;
  eax = ecx & 0x3;
  eax = eax << 0x9;
  eax = eax + edi;
  eax = eax + 0x1;
  *(ptr_20 + eax * 0x4) = *(ptr_20 + eax * 0x4) + 0x1;
  ptr_10 = ptr_10 + 0x1;
  edi = edi + 0x1;
  eax = *ptr_10;
  ecx = eax >> cl;
  eax = ecx & 0x3;
  eax = eax << 0x9;
  eax = eax + edi;
  eax = eax + 0x1;
  *(ptr_20 + eax * 0x4) = *(ptr_20 + eax * 0x4) + 0x1;
  ptr_10 = ptr_10 + 0x1;
  edi = edi + 0x1;
  eax = *ptr_10;
  ecx = eax >> cl;
  eax = ecx & 0x3;
  eax = eax << 0x9;
  eax = eax + edi;
  eax = eax + 0x1;
  *(ptr_20 + eax * 0x4) = *(ptr_20 + eax * 0x4) + 0x1;
  ptr_10 = ptr_10 + 0x1;
  edi = edi + 0x1;
  eax = *ptr_10;
  ecx = eax >> cl;
  eax = ecx & 0x3;
  eax = eax << 0x9;
  eax = eax + edi;
  eax = eax + 0x1;
  *(ptr_20 + eax * 0x4) = *(ptr_20 + eax * 0x4) + 0x1;
  ptr_10 = ptr_10 + 0x1;
  edi = edi + 0x1;
 } while (edi < 0x200);
}
