void process_bitstream(uint32_t val1, uint32_t val2, char length, uint8_t start_case, long buffer_base, uint8_t *out_ptr)
{
  uint32_t combined_even;
  uint32_t combined_odd;
  uint8_t byte_even;
  uint8_t byte_odd;

  combined_odd = (val2 >> 1 & 0x55) | (val1 & 0xffffffaa);
  combined_even = (val1 << 1 & 0xffffffaa) | (val2 & 0x55);
  byte_even = (uint8_t)combined_even;
  byte_odd = (uint8_t)combined_odd;

  switch (start_case) {
    case 0:
      if ((byte_even & 3) != 0) {
        *out_ptr = buffer_base[(byte_even & 3)]; //fixed
      }
      if (--length == 0) return;
      out_ptr++;
      // Fallthrough
    case 1:
      if ((byte_odd & 3) != 0) {
        *out_ptr = buffer_base[(byte_odd & 3)]; //fixed
      }
      if (--length == 0) return;
      out_ptr++;
      // Fallthrough
    case 2:
      if ((byte_even & 0xc) != 0) {
        *out_ptr = buffer_base[(byte_even >> 2 & 3)]; //fixed
      }
      if (--length == 0) return;
      out_ptr++;
      // Fallthrough
    case 3:
      if ((byte_odd & 0xc) != 0) {
        *out_ptr = buffer_base[(byte_odd >> 2 & 3)]; //fixed
      }
      if (--length == 0) return;
      out_ptr++;
      // Fallthrough
    case 4:
      if ((byte_even & 0x30) != 0) {
        *out_ptr = buffer_base[(byte_even >> 4 & 3)]; //fixed
      }
      if (--length == 0) return;
      out_ptr++;
      // Fallthrough
    case 5:
      if ((byte_odd & 0x30) != 0) {
        *out_ptr = buffer_base[(byte_odd >> 4 & 3)]; //fixed
      }
      if (--length == 0) return;
      out_ptr++;
      // Fallthrough
    case 6:
      if (byte_even >= 0x40) {
        *out_ptr = buffer_base[(byte_even >> 6)]; //fixed
      }
      if (--length == 0) return;
      out_ptr++;
      // Fallthrough
    case 7:
      if (byte_odd >= 0x40) {
        *out_ptr = buffer_base[(byte_odd >> 6)]; //fixed
      }
      break;
    default:
      break;
  }
} //fixed
