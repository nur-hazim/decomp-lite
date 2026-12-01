dwarf_t _dwarf_init(long base, long size, long offset, long index) {
  dwarf_t d;
  int bits, i;
  long tmp;
  if (base == 0) {
    d.name = malloc(6);
    if (d.name != NULL) {
      d.name[0] = 'd';
      d.name[1] = 'b';
      d.name[2] = '\0';
    }
  } else {
    bits = 0;
    tmp = base;
    while (tmp > 0) {
      bits++;
      tmp /= 2;
    }
    d.name = malloc(bits + 5);
    if (d.name != NULL) {
      d.name[0] = 'd';
      d.name[1] = 'b';
      for (i = bits - 1; i >= 0; i--) {
        d.name[i + 2] = (base % 2) + '0';
        base /= 2;
      }
      d.name[bits + 2] = 'd';
      d.name[bits + 3] = 'b';
      d.name[bits + 4] = '\0';
    }
  }
  d.index = index;
  d.size = size;
  return d;
}
