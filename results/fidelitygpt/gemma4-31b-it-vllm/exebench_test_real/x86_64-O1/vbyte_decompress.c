int decode_varint(unsigned char *buffer, unsigned char *end, int *result)
{
  int bytes_read;
  unsigned char shift;
  
  *result = 0;
  shift = 0;
  bytes_read = 0;
  if (buffer < end) {
    while (*buffer >= 0x80) {
      *result = *result + ((*buffer & 0x7f) << shift);
      bytes_read = bytes_read + 1;
      buffer = buffer + 1;
      shift = shift + 7;
      if (buffer == end) {
        return 0;
      }
    }
  }
  if (buffer != end) {
    *result = *result + ((*buffer & 0x7f) << (bytes_read * 7)); //fixed
    return bytes_read + 1;
  }
  return 0;
}
