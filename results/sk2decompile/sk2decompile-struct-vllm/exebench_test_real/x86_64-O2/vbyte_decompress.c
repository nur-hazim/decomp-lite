int _dwarf_decode_leb128(unsigned char *data, unsigned char *end, int *value) {
  unsigned char byte;
  int count;
  unsigned char shift;
  *value = 0;
  shift = 0;
  count = 0;
  while (data < end) {
    byte = *data;
    if (byte & 0x80) {
      data++;
      count++;
      *value += (byte & 0x7f) << (shift & 0x1f);
      shift += 7;
    } else {
      break;
    }
  }
  if (data == end) {
    return 0;
  }
  *value += (*data & 0x7f) << (count * 7 & 0x1f);
  return count + 1;
}
