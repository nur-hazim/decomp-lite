void
FUN_00101160(uint32 *ptr_00101164, uint32 *ptr_00101168, uint32 *ptr_0010116c, uint32 *ptr_00101170)
{
 if (*ptr_00101168 != 0x08) {
  *ptr_0010116c = *ptr_00101164;
  *ptr_00101170 = *ptr_00101168 + 1;
 } else {
  *ptr_00101170 = 0;
  *ptr_0010116c = *ptr_00101164 + 1;
 }
 return;
}
