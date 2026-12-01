void
FUN_00101160(uint32 *u32, uint8 *u8)
{
 int i;
 uint32 mask;
 uint32 val;

 val = 0;
 mask = 1;
 for (i = 0; i < 31; i++) {
  if (u8[i] != 0) {
   val |= mask;
  }
  mask <<= 1;
 }
 *u32 = val;
}
