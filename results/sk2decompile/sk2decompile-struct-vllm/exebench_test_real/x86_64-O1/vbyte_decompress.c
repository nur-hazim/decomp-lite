int _dwarf_decode_sleb128(unsigned char *data, unsigned char *end, int *value) {
  unsigned char shift;
  int count;
  *value = 0;
  shift = 0;
  count = 0;
  while (data < end) {
    if ((*data & 0x80) == 0) {
      break;
    }
    *value += ((*data & 0x7f) << (shift & 0x1f));
    count++;
    data++;
    shift += 7;
  }
  if (data == end) {
    return 0;
  }
  *value += ((*data & 0x7f) << (count * 7 & 0x1f));
  count++;
  return count;
}
