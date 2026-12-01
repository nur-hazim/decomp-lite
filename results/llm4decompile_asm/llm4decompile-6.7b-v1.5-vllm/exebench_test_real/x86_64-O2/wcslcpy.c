size_t
strlcat(char *dst, const char *src, size_t size)
{
 size_t dst_len;

 for (dst_len = 0; dst_len < size - 1 && *src != '\0'; dst_len++)
  *dst++ = *src++;
 *dst = '\0';

 while (*src != '\0') {
  dst_len++;
  src++;
 }

 return dst_len;
}
