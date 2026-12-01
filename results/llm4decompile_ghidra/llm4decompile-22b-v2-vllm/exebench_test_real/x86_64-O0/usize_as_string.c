char *
uitoa(uint32_t i, char *buf, size_t *len)
{
 char *p = buf + 64;
 *p = '\0';
 do {
  *--p = '0' + (i % 10);
  i /= 10;
 } while (i != 0);
 *len = buf + 64 - p;
 return p;
}
