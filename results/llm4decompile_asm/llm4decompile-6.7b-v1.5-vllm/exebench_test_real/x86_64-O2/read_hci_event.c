int sub_1120(int fd, char *buf, int len)
{
 int i, j, k, l;

 for (i = 0; i < len; i++) {
  if (read(fd, buf, 1) < 1)
   return -1;
  if (buf[0] == 0x04) {
   i += 2;
   if (read(fd, buf, 1) < 1)
    return -1;
   l = buf[0];
   if (l > len - 3)
    l = len - 3;
   for (j = i; j < l; j++) {
    if (read(fd, buf + j, 1) < 1)
     return -1;
   }
   for (k = j - 3; k < l; k++) {
    if (read(fd, buf + k, 1) < 1)
     return -1;
   }
   i = j - 2;
  }
 }
 return 0;
}
