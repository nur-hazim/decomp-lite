void utf8_dec(const char *str, int *i)
{
  (*i)--;
  if ((str[*i] & 0xC0) == 0x80) {
    (*i)--;
    if ((str[*i] & 0xC0) == 0x80) {
      (*i)--;
      if ((str[*i] & 0xC0) == 0x80) {
        (*i)--;
      }
    }
  }
}
