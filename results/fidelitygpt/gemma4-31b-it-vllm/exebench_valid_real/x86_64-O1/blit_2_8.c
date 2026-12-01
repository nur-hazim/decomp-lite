void process_data(uint32_t val1, uint32_t val2, char count, uint8_t mode, long table_base, uint8_t *out_ptr)
{
  uint32_t combined_even;
  uint32_t combined_odd;
  uint8_t byte_even;
  uint8_t byte_odd;

  combined_even = (val2 >> 1 & 0x55) | (val1 & 0xffffffaa);
  combined_odd = (val1 << 1 & 0xffffffaa) | (val2 & 0x55);
  byte_even = (uint8_t)combined_even;
  byte_odd = (uint8_t)combined_odd;

  switch (mode) {
    case 0:
      if (byte_even > 0x3f) {
        *out_ptr = table_base[byte_even >> 6]; //fixed
      }
      if (--count == 0) return;
      out_ptr++;
      break;

    case 1:
      if (byte_odd > 0x3f) {
        *out_ptr = table_base[byte_odd >> 6]; //fixed
      }
      if (--count == 0) return;
      out_ptr++;
      // fallthrough

    case 2:
      if ((combined_even & 0x30) != 0) {
        *out_ptr = table_base[(byte_even >> 4) & 3]; //fixed
      }
      if (--count == 0) return;
      out_ptr++;
      // fallthrough

    case 3:
      if ((combined_odd & 0x30) != 0) {
        *out_ptr = table_base[(byte_odd >> 4) & 3]; //fixed
      }
      if (--count == 0) return;
      out_ptr++;
      // fallthrough

    case 4:
      if ((combined_even & 0x0c) != 0) {
        *out_ptr = table_base[(byte_even >> 2) & 3]; //fixed
      }
      if (--count == 0) return;
      out_ptr++;
      // fallthrough

    case 5:
      if ((combined_odd & 0x0c) != 0) {
        *out_ptr = table_base[(byte_odd >> 2) & 3]; //fixed
      }
      if (--count == 0) return;
      out_ptr++;
      // fallthrough

    case 6:
      if ((combined_even & 3) != 0) {
        *out_ptr = table_base[combined_even & 3]; //fixed
      }
      if (count != 1) {
        out_ptr++;
        // fallthrough

        case 7:
          if ((combined_odd & 3) != 0) {
            *out_ptr = table_base[combined_odd & 3]; //fixed
          }
      }
      break;

    default:
      break;
  }
} //fixed
