void process_data(uint val1, uint val2, char count, unsigned char mode, long table_base, unsigned char *out_ptr)
{
  uint combined_even;
  uint combined_odd;
  unsigned char byte_even;
  unsigned char byte_odd;

  combined_even = (val1 * 2 & 0xffffffaa) | (val2 & 0x55);
  combined_odd = (val2 >> 1 & 0x55) | (val1 & 0xffffffaa);
  byte_even = (unsigned char)combined_even;
  byte_odd = (unsigned char)combined_odd;

  switch (mode) {
    case 0:
      if (byte_odd > 0x3f) {
        *out_ptr = table_base[byte_odd >> 6]; //fixed
      }
      if (--count == 0) {
        return;
      }
      out_ptr++;
      break;

    case 1:
      break;

    case 2:
      if ((combined_odd & 0x30) != 0) {
        *out_ptr = table_base[(byte_odd >> 4) & 3]; //fixed
      }
      if (--count != 0) {
        out_ptr++;
        goto case_3;
      }
      break;

    case 3:
    case_3:
      if ((combined_even & 0x30) != 0) {
        *out_ptr = table_base[(byte_even >> 4) & 3]; //fixed
      }
      if (--count != 0) {
        out_ptr++;
        goto case_4;
      }
      break;

    case 4:
    case_4:
      if ((combined_odd & 0x0c) != 0) {
        *out_ptr = table_base[(byte_odd >> 2) & 3]; //fixed
      }
      if (--count != 0) {
        out_ptr++;
        goto case_5;
      }
      break;

    case 5:
    case_5:
      if ((combined_even & 0x0c) != 0) {
        *out_ptr = table_base[(byte_even >> 2) & 3]; //fixed
      }
      if (--count != 0) {
        out_ptr++;
        goto case_6;
      }
      break;

    case 6:
    case_6:
      if ((combined_odd & 3) != 0) {
        *out_ptr = table_base[byte_odd & 3]; //fixed
      }
      if (count != 1) {
        out_ptr++;
        goto case_7;
      }
      break;

    case 7:
    case_7:
      if ((combined_even & 3) != 0) {
        *out_ptr = table_base[byte_even & 3]; //fixed
      }
      break;

    default:
      break;
  }
} //fixed
