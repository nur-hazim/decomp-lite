void decode_data(uint32_t input_low, uint32_t input_high, char length, uint8_t start_bit, long lookup_table, uint8_t *output_buffer)
{
  uint32_t combined_even;
  uint32_t combined_odd;
  uint8_t even_byte;
  uint8_t odd_byte;

  combined_odd = (input_high >> 1 & 0x55) | (input_low & 0xffffffaa);
  combined_even = (input_low << 1 & 0xffffffaa) | (input_high & 0x55);
  even_byte = (uint8_t)combined_even;
  odd_byte = (uint8_t)combined_odd;

  switch (start_bit) {
    case 0:
      if ((even_byte & 3) != 0) {
        output_buffer[0] = lookup_table[(even_byte & 3)]; //fixed
      }
      length--;
      if (length == 0) return;
      output_buffer++; //fixed

    case 1:
      if ((odd_byte & 3) != 0) {
        *output_buffer = lookup_table[(odd_byte & 3)]; //fixed
      }
      length--;
      if (length == 0) return;
      output_buffer++; //fixed

    case 2:
      if ((even_byte & 0xc) != 0) {
        *output_buffer = lookup_table[(even_byte >> 2) & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      output_buffer++; //fixed

    case 3:
      if ((odd_byte & 0xc) != 0) {
        *output_buffer = lookup_table[(odd_byte >> 2) & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      output_buffer++; //fixed

    case 4:
      if ((even_byte & 0x30) != 0) {
        *output_buffer = lookup_table[(even_byte >> 4) & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      output_buffer++; //fixed

    case 5:
      if ((odd_byte & 0x30) != 0) {
        *output_buffer = lookup_table[(odd_byte >> 4) & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      output_buffer++; //fixed

    case 6:
      if (even_byte >= 0x40) {
        *output_buffer = lookup_table[even_byte >> 6]; //fixed
      }
      length--;
      if (length == 0) return;
      output_buffer++; //fixed

    case 7:
      if (odd_byte >= 0x40) {
        *output_buffer = lookup_table[odd_byte >> 6]; //fixed
      }
      break;

    default:
      break;
  }
} //fixed
