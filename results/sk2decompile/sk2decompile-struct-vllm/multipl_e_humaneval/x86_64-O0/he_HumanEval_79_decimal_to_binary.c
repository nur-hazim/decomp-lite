unsigned char *_dwarf_pro_deobfuscate_name(unsigned long name) {
  unsigned char *retval;
  int len;
  int i;
  unsigned long tmp;
  int bit;
  if (name == 0) {
    retval = (unsigned char *)malloc(6);
    if (retval != NULL) {
      retval[0] = 'd';
      retval[1] = 'b';
      retval[2] = '0';
      retval[3] = '\0';
    }
    return retval;
  }
  len = 0;
  tmp = name;
  while (tmp > 0) {
    len++;
    tmp /= 2;
  }
  retval = (unsigned char *)malloc(len + 5);
  if (retval == NULL) return NULL;
  retval[0] = 'd';
  retval[1] = 'b';
  tmp = name;
  i = len;
  i--;
  while (i >= 0) {
    bit = tmp % 2;
    retval[i + 2] = (bit == 0) ? '0' : '1';
    tmp /= 2;
    i--;
  }
  retval[len + 2] = 'd';
  retval[len + 3] = 'b';
  retval[len + 4] = '\0';
  return retval;
}
