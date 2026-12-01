void sub_112c(byte *a1, byte *a2)
{
 (*a2)++;
 if ((*a2) >= 0x300)
 {
  (*a1)++;
  (*a2) = 0;
 }
 if ((*a1) >= 0xb4)
  (*a1) = 0;
}
