void
FUN_0010116e(uint32 *ptr_00101154, uint32 *ptr_00101158, uint32 *ptr_0010115c, uint32 *ptr_00101160)
{
 if (*ptr_00101158 == 0x08) {
  *ptr_00101160 = 0x00;
  *ptr_0010115c = *ptr_00101154 + 0x01;
 } else {
  *ptr_0010115c = *ptr_00101154;
  *ptr_00101160 = *ptr_00101158 + 0x01;
 }
 return;
}
