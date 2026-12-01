int decode_varint(unsigned char *buffer, unsigned char *end, int *result)
{
  unsigned char current_byte;
  int bytes_read;
  unsigned char shift_count;

  *result = 0;
  shift_count = 0;
  bytes_read = 0;

  if (buffer < end) {
    do {
      current_byte = *buffer;
      if ((char)current_byte >= 0) {
        break;
      }
      buffer++;
      bytes_read++;
      *result = *result + ((current_byte & 0x7f) << (shift_count & 0x1f));
      shift_count = shift_count + 7;
    } while (buffer != end);
  }

  if (buffer != end) {
    *result = *result + ((*buffer & 0x7f) << ((bytes_read * 7) & 0x1f));
    return bytes_read + 1;
  }

  return 0;
} //fixed
