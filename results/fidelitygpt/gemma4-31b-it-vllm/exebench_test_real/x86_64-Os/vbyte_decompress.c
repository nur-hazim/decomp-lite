int decode_varint(unsigned char *buffer, unsigned char *end, int *result)
{
  unsigned char byte;
  int bytes_read;
  int shift;
  int value;
  
  value = 0;
  shift = 0;
  while (buffer < end) {
    byte = *buffer;
    *result = value;
    if (byte < 0x80) {
      break;
    }
    value += (byte & 0x7f) << shift;
    shift += 7;
    buffer++;
  }
  
  bytes_read = 0;
  if (buffer < end) {
    byte = *buffer;
    *result = value + ((byte & 0x7f) << shift);
    bytes_read = (shift / 7) + 1;
  }
  return bytes_read;
} //fixed
