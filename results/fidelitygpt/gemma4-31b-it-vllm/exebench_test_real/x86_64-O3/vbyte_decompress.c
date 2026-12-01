int decode_utf8_sequence(unsigned char *current, unsigned char *end, int *result)
{
  unsigned char current_byte;
  unsigned char shift_state;
  int byte_count;
  int decoded_value;

  *result = 0;
  shift_state = 0;
  decoded_value = 0;
  byte_count = 0;

  if (current < end) {
    do {
      current_byte = *current;
      if ((char)current_byte >= 0) {
        break; // fixed I3
      }
      current++;
      byte_count++;
      decoded_value += (current_byte & 0x7f) << (shift_state & 0x1f);
      shift_state += 7;
      *result = decoded_value;
    } while (current != end);
  }

  if (current != end) {
    *result = ((*current & 0x7f) << ((byte_count * 7) & 0x1f)) + decoded_value; // fixed I2, I4
    return byte_count + 1;
  }

  return 0;
} //fixed
