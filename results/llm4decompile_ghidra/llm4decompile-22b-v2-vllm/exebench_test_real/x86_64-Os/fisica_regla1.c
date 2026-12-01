void
FUN_0010112c (unsigned char *p, unsigned char *p2, unsigned char *p3, unsigned char *p4)
{
  p4[0] = p[0];
  while (*++p)
    {
      switch (*p)
 {
 case 0x41:
 case 0x45:
 case 0x49:
 case 0x4f:
 case 0x55:
   p4[1] = *p;
   p4[2] = p2[0];
   p4[3] = p3[0];
   p4[4] = 0;
   return;
 }
    }
  p4[2] = p2[0];
  p4[3] = p3[0];
  p4[4] = 0;
}
