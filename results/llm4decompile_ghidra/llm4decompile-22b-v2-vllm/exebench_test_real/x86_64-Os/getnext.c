void FUN_0010112c(uint32_t *ptr_00101134, uint32_t *ptr_00101138, uint32_t *ptr_0010113c, uint32_t *ptr_00101140)
{
 if (*ptr_00101138 == 0x08) {
  *ptr_00101140 = 0x00;
  *ptr_0010113c = *ptr_00101134 + 0x01;
 } else {
  *ptr_0010113c = *ptr_00101134;
  *ptr_00101140 = *ptr_00101138 + 0x01;
 }
 return;
}
