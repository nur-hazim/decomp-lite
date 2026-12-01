int read_packet(int fd, unsigned char *buf, int maxsize)
{
 int i, r, size;

 i = 0;
 while (i < maxsize) {
  r = read(fd, buf + i, 1);
  if (r <= 0)
   return -1;
  if (buf[i] == 0x04)
   break;
  i++;
 }
 i++;
 while (i < 3) {
  r = read(fd, buf + i, 3 - i);
  if (r <= 0)
   return -1;
  i += r;
 }
 size = buf[2];
 if (size > maxsize - 3)
  size = maxsize - 3;
 while (i - 2 <= size) {
  r = read(fd, buf + i, size - (i - 3));
  if (r <= 0)
   return -1;
  i += r;
 }
 return i;
}
