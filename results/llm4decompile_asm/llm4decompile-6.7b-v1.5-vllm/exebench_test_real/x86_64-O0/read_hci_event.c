int sub_1119(int fd, unsigned char *buf, int size)
{
 int ret, len, left;

 len = 0;
 if (size < 1)
  return -1;

 do {
  ret = read(fd, buf, 1);
  if (ret <= 0)
   return -1;
 } while (buf[0] != 0x04);

 len++;
 while (len < 3) {
  ret = read(fd, buf + len, 3 - len);
  if (ret <= 0)
   return -1;
  len += ret;
 }

 if (buf[2] < size - 3)
  left = buf[2];
 else
  left = size - 3;

 do {
  ret = read(fd, buf + len, left - (len - 3));
  if (ret <= 0)
   return -1;
  len += ret;
 } while (len - 2 < left);

 return len;
}
