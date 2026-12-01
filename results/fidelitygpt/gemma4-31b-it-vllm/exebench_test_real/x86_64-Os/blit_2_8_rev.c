void decode_base64_chunk(uint32_t input1, uint32_t input2, char length, uint8_t start_offset, long lookup_table, uint8_t *output_buffer)
{
  uint32_t low_bits;
  uint32_t high_bits;
  uint8_t byte_low;
  uint8_t byte_high;

  high_bits = (input1 & 0xffffffaa) | ((input2 >> 1) & 0x55);
  low_bits = ((input1 << 1) & 0xffffffaa) | (input2 & 0x55);
  byte_low = (uint8_t)low_bits;
  byte_high = (uint8_t)high_bits;

  switch (start_offset) {
    case 0:
      if ((low_bits & 3) != 0) {
        *output_buffer = lookup_table[(byte_low & 3)]; //fixed
      }
      if (--length == 0) return;
      output_buffer++;
      if ((high_bits & 3) != 0) {
        *output_buffer = lookup_table[(byte_high & 3)]; //fixed
      }
      if (--length == 0) return;
      output_buffer++;
      // fallthrough
    case 2:
      if ((low_bits & 0xc) != 0) {
        *output_buffer = lookup_table[(byte_low >> 2) & 3]; //fixed
      }
      if (--length == 0) return;
      output_buffer++;
      // fallthrough
    case 3:
      if ((high_bits & 0xc) != 0) {
        *output_buffer = lookup_table[(byte_high >> 2) & 3]; //fixed
      }
      if (--length == 0) return;
      output_buffer++;
      // fallthrough
    case 4:
      if ((low_bits & 0x30) != 0) {
        *output_buffer = lookup_table[(byte_low >> 4) & 3]; //fixed
      }
      if (--length == 0) return;
      output_buffer++;
      // fallthrough
    case 5:
      if ((high_bits & 0x30) != 0) {
        *output_buffer = lookup_table[(byte_high >> 4) & 3]; //fixed
      }
      if (--length == 0) return;
      output_buffer++;
      // fallthrough
    case 6:
      if (byte_low > 0x3f) {
        *output_buffer = lookup_table[byte_low >> 6]; //fixed
      }
      if (length != 1) {
        output_buffer++;
        // fallthrough
    case 7:
        if (byte_high > 0x3f) {
          *output_buffer = lookup_table[byte_high >> 6]; //fixed
        }
      }
      break;
    default:
      break;
  }
} //fixed
