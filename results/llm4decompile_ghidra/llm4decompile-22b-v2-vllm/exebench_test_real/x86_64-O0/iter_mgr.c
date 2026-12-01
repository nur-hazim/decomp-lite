int
FUN_001010f9(int p1, long *p2, long p3, int *p4)
{
 if (*p4) {
  *p4 = 0;
  *(float *)0x10400c = 0;
 }
 switch (*(float *)0x10400c) {
 case 0:
  *(float *)0x10400c = 1;
  *p2 = 0;
  return 0;
 case 1:
  *(float *)0x10400c = 2;
  if (p1 < 0) {
   *(float *)0x104010 = 0;
   *p2 = 1;
   return 0;
  }
  *(float *)0x10400c = 2;
  return 1;
 case 2:
  if (p1 < 0) {
   *(float *)0x104010 = *p2;
   *p2 += (*p2 + 1 < p3) ? *p2 + 1 : p3;
   return 0;
  }
  *(float *)0x104018 = *p2;
  if (p1 == 0 || *(float *)0x104018 - *(float *)0x104010 == 1)
   return 1;
  *(float *)0x10400c = 3;
  *p2 = (*(float *)0x104018 + *(float *)0x104010) / 2;
  return 0;
 case 3:
  if (p1 < 0) {
   *(float *)0x104010 = *p2;
   *p2 = (*p2 + 1 < *(float *)0x104018 + 1) ? *p2 + 1 : *(float *)0x104018 + 1;
   return 0;
  }
  if (p1 == 0 || *(float *)0x104018 - *(float *)0x104010 == 1)
   return 1;
  *(float *)0x104018 = *p2;
  *p2 = (*(float *)0x104018 + *(float *)0x104010) / 2;
  return 0;
 }
 return 0;
}
