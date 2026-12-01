void sub_1119(unsigned char *buf)
{
 int i;
 int offsets[3] = { 3, 1, 2 };

 for (i = 0; i < 3; i++)
  buf[i] += offsets[i];
}
