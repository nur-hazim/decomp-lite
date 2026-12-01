int _dwarf_decode_sleb128(unsigned char *data, unsigned char *end, int *value) {
  unsigned char shift;
  int result;
  int count;
  int byte;
  *value = 0;
  shift = 0;
  result = 0;
  count = 0;
  while (data < end) {
    byte = *data;
    if (byte & 0x80) {
      data++;
      count++;
      result += (byte & 0x7f) << (shift & 0x1f);
      shift += 7;
      *value = result;
    } else {
      break;
    }
  }
  if (data == end) {
    return 0;
  }
  result += (*data & 0x7f) << (shift & 0x1f);
  count++;
  *value = result;
  return count;
}
