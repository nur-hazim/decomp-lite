void
strncpy(char *dst, const char *src, int n)
{

 for (; n > 0 && *src != '\0'; n--)
  *dst++ = *src++;
 *dst = '\0';
}
