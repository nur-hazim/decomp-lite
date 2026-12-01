int
hex2bin(const char *str, int len, uint32_t *val)
{
 int i;
 uint32_t v;
 int c;
 int is_ok;

 is_ok = 1;
 v = 0;
 for (i = 0; i < len; i++) {
  c = str[i];
  if ('0' <= c && c <= '9') {
   c -= '0';
  } else if ('a' <= c && c <= 'f') {
   c -= 'a' - 0x0a;
  } else if ('A' <= c && c <= 'F') {
   c -= 'A' - 0x0a;
  } else {
   is_ok = 0;
   break;
  }
  v = (v << 4) + c;
 }
 if (val != NULL) {
  *val = v;
 }
 return is_ok ? v : 0;
}
