i64
FUN_001010f9(i64 * ptr1, i64 ptr2)
{
 i64 r8;
 i64 r9;
 i64 r10;
 i64 r11;
 i64 r12;
 r10 = 0;
 r11 = 0;
 r12 = 0;
 if (ptr2 == 0) {
  r10 = 0;
 } else {
  r10 = *(ptr1 + 0);
  r11 = 1;
  while (r11 != ptr2) {
   r12 = *(ptr1 + r11);
   if (r12 > r10) {
    r10 = r12;
   }
   r11 = r11 + 1;
  }
 }
 return r10;
}
