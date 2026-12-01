void FUN_001010f9(uint32_t *ptr_10, uint8_t *ptr_14, uint32_t ecx)
{
 int eax;
 int edx;
 int ebx;
 int esi;
 int edi;
 int ebp;
 int esp;
 int var_4;

 eax = 0;
 do {
  edx = 0;
  do {
   ebx = *(ptr_14 + edx);
   esi = *(ptr_14 + edx + 1);
   edi = *(ptr_14 + edx + 2);
   ebp = *(ptr_14 + edx + 3);
   esp = *(ptr_14 + edx + 4);
   var_4 = *(ptr_14 + edx + 5);
   *(ptr_10 + eax + 512 * ((ebx >> ecx) & 3) + 1) += 1;
   *(ptr_10 + eax + 512 * ((esi >> ecx) & 3) + 1) += 1;
   *(ptr_10 + eax + 512 * ((edi >> ecx) & 3) + 1) += 1;
   *(ptr_10 + eax + 512 * ((ebp >> ecx) & 3) + 1) += 1;
   *(ptr_10 + eax + 512 * ((esp >> ecx) & 3) + 1) += 1;
   *(ptr_10 + eax + 512 * ((var_4 >> ecx) & 3) + 1) += 1;
   edx += 6;
  } while (edx != 512);
  eax += 1;
 } while (eax != 512);
 return;
}
