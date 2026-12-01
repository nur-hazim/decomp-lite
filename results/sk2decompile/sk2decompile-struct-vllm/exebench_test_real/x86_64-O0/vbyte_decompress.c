int _decode_varint(unsigned char *buf, unsigned char *end,
                   unsigned int *result) {
  int i = 0;
  int shift;
  *result = 0;
  while (buf + i < end) {
    if (buf[i] >= 128) {
      break;
    }
    shift = (i * 8) - i;
    *result += (buf[i] & 127) << shift;
    i++;
  }
  if (buf + i == end) {
    i = 0;
  } else {
    shift = (i * 8) - i;
    *result += (buf[i] & 127) << shift;
    i++;
  }
  return i;
}
