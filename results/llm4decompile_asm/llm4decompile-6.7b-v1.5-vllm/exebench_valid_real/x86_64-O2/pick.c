void sub_1160(byte *p1, byte *p2)
{
 (*p2)++;
 if (*p2 >= 0x300)
 {
  (*p1)++;
  *p2 = 0;
 }
 if (*p1 >= 0xB4)
  *p1 = 0;
}
