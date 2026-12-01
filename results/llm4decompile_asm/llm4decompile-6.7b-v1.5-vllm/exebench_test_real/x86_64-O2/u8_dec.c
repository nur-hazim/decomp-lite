void sub_1160(char *buf, int *pos)
{
 int i;

 i = *pos;
 if ((buf[--i] & 0xC0) == 0x80) {
  if ((buf[--i] & 0xC0) == 0x80) {
   if ((buf[--i] & 0xC0) == 0x80) {
    *pos = i;
   }
  }
 }
}
