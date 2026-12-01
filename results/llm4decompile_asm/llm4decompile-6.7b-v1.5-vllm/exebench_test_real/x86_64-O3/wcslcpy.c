size_t
strlcat(char *dst, const char *src, size_t size)
{
 size_t n;
 size_t dst_len;







 dst_len = strnlen(dst, size);

 n = size - dst_len - 1;
 if (n <= 0)
  return(dst_len + strnlen(src, size));

 dst += dst_len;
 size = n;

 while (*src) {
  if (size != 0) {
   *dst++ = *src;
   size--;
  }
  src++;
 }
 *dst = 0;

 return(dst_len + (src - src));
}
