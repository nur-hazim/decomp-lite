void sub_112c(u8 bVar1,u8 *bVar2)
{
 u8 i;
 for (i = 0; i < 8; i++) {
  bVar2[i] = (bVar1 & 0x80) >> 7;
  bVar1 <<= 1;
 }
 return;
}
