int read_packet(int fd, unsigned char *buf, int maxsize)
{
 int i, r, size;

 if (maxsize < 1)
  return -1;

 for (i = 0; i < 4; i++) {
  r = read(fd, buf + i, 1);
  if (r < 1)
   return -1;
  if (buf[i] == 0x04)
   break;
 }

 for (i = 1; i < 4;) {
  r = read(fd, buf + i, 4 - i);
  if (r < 1)
   return -1;
  i += r;
 }

 size = buf[3];
 if (size > maxsize - 4)
  size = maxsize - 4;

 for (i = 4; i < size + 4;) {
  r = read(fd, buf + i, size - (i - 4));
  if (r < 1)
   return -1;
  i += r;
 }

 return i;
}
