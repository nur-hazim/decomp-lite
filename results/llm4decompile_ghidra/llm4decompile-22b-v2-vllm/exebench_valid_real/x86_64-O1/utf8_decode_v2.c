int
utf8_to_uc(const unsigned char *buf, size_t len, size_t *sz)
{
 int ch = -1;

 if (len < 1)
  goto out;

 if (buf[0] == 0)
  goto out;

 if ((buf[0] & 0x80) == 0) {
  ch = buf[0];
  if (sz)
   *sz = 1;
 } else if ((buf[0] & 0xe0) == 0xc0) {
  if (len < 2)
   goto out;

  if (buf[1] == 0)
   goto out;

  ch = ((buf[0] & 0x1f) << 6) | (buf[1] & 0x3f);
  if (sz)
   *sz = 2;
 } else if ((buf[0] & 0xf0) == 0xe0) {
  if (len < 3)
   goto out;

  if (buf[1] == 0 || buf[2] == 0)
   goto out;

  ch = ((buf[0] & 0x0f) << 12) | ((buf[1] & 0x3f) << 6) | (buf[2] & 0x3f);
  if (sz)
   *sz = 3;
 } else if ((buf[0] & 0xf8) == 0xf0) {
  if (len < 4)
   goto out;

  if (buf[1] == 0 || buf[2] == 0 || buf[3] == 0)
   goto out;

  ch = ((buf[0] & 0x07) << 15) | ((buf[1] & 0x3f) << 12) | ((buf[2] & 0x3f) << 6) | (buf[3] & 0x3f);
  if (sz)
   *sz = 4;
 } else
  goto out;

 return ch;

out:
 if (sz)
  *sz = 0;
 return -1;
}
