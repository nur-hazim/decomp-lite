int sub_112c(char *src, size_t src_len, size_t *bytes_read)
{
 int c;

 if (src_len == 0) {
  if (bytes_read)
   *bytes_read = 0;
  return -1;
 }

 c = *src;
 if (c == 0) {
  if (bytes_read)
   *bytes_read = 0;
  return -1;
 }

 if (c < 0x80) {
  if (bytes_read)
   *bytes_read = 1;
  return c;
 }

 if ((c & 0xe0) == 0xc0) {
  if (src_len < 2) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (src[1] == 0) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (bytes_read)
   *bytes_read = 2;
  return ((c & 0x1f) << 6) | (src[1] & 0x3f);
 }

 if ((c & 0xf0) == 0xe0) {
  if (src_len < 3) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (src[1] == 0) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (src[2] == 0) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (bytes_read)
   *bytes_read = 3;
  return ((c & 0x0f) << 12) | ((src[1] & 0x3f) << 6) | (src[2] & 0x3f);
 }

 if ((c & 0xf8) == 0xf0) {
  if (src_len < 4) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (src[1] == 0) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (src[2] == 0) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (src[3] == 0) {
   if (bytes_read)
    *bytes_read = 0;
   return -1;
  }

  if (bytes_read)
   *bytes_read = 4;
  return ((c & 0x07) << 18) | ((src[1] & 0x3f) << 12) | ((src[2] & 0x3f) << 6) | (src[3] & 0x3f);
 }

 if (bytes_read)
  *bytes_read = 0;
 return -1;
}
