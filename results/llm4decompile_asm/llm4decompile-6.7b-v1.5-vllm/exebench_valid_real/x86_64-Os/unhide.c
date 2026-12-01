void sub_1119(unsigned char *buf)
{
 int i;
 int sub_1119_offsets[3] = { 3, 1, 2 };

 for (i = 0; i < 3; i++) {
  if (buf[0] == 0)
   return;
  buf[0] -= sub_1119_offsets[i];
  buf++;
 }
}
