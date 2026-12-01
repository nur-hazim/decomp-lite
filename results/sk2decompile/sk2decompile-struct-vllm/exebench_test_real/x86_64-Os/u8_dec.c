void _utf8_back(unsigned char *str, int *pos) {
  (*pos)--;
  if ((str[*pos] & 0xc0) == 0x80) {
    (*pos)--;
    if ((str[*pos] & 0xc0) == 0x80) {
      (*pos)--;
      if ((str[*pos] & 0xc0) == 0x80) {
        (*pos)--;
      }
    }
  }
}
