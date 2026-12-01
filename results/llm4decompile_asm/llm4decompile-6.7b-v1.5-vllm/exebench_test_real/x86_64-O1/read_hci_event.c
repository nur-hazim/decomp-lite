int sub_1119(int fd, char *buf, int len)
{
 int i, n;

 for (i = 0; i < len; i++) {
  n = read(fd, buf, 1);
  if (n <= 0)
   return -1;
  if (buf[0] != 0x04)
   return -1;
  for (;;) {
   n = read(fd, buf + i, 3 - i);
   if (n <= 0)
    return -1;
   i += n;
   if (i < 3)
    break;
   if (buf[2] > len - 3)
    buf[2] = len - 3;
   if (i - 2 < buf[2])
    break;
   n = read(fd, buf + i, buf[2] - (i - 3));
   if (n <= 0)
    return -1;
   i += n;
   if (i - 2 < buf[2])
    break;
   return i;
  }
 }
 return -1;
}
