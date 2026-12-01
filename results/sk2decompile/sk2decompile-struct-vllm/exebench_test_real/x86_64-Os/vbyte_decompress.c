int _dwarf_decode_sleb128(unsigned char *data, unsigned char *end, int *value) {
  int result = 0;
  int shift = 0;
  for (;;) {
    *value = result;
    if (data >= end) {
      if (data == end) return 0;
      break;
    }
    if ((*data & 0x80) == 0) break;
    result += (*data & 0x7f) << (shift * 7);
    shift++;
    data++;
  }
  *value += (*data & 0x7f) << (shift * 7);
  return shift + 1;
}
