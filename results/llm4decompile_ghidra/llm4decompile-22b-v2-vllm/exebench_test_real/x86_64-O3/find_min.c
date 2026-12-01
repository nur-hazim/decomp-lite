void FUN_00101100(int *ptr, int32 edx, int32 *esi)
{
 int32 eax;

 eax = *esi;
 do {
  if (eax > edx) {
   return;
  }
  if (ptr[eax]) {
   *esi = eax;
   return;
  }
  eax ++;
 } while (1);
}
