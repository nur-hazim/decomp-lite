void decode_data(uint val1, uint val2, char length, unsigned char mode, long base_ptr, unsigned char *out_ptr)
{
  uint combined_even;
  uint combined_odd;
  
  combined_odd = (val2 >> 1 & 0x55) | (val1 & 0xffffffaa);
  combined_even = (val1 * 2 & 0xffffffaa) | (val2 & 0x55);

  switch(mode) {
    case 0:
      if ((combined_even & 3) != 0) {
        *out_ptr = ((unsigned char *)base_ptr)[combined_even & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      out_ptr++;
      // fall through to case 1 logic if needed, but based on original flow:
    case 1:
      if ((combined_odd & 3) != 0) {
        *out_ptr = ((unsigned char *)base_ptr)[combined_odd & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      out_ptr++;
      // fall through
    case 2:
      if ((combined_even & 0xc) != 0) {
        *out_ptr = ((unsigned char *)base_ptr)[(combined_even >> 2) & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      out_ptr++;
      // fall through
    case 3:
      if ((combined_odd & 0xc) != 0) {
        *out_ptr = ((unsigned char *)base_ptr)[(combined_odd >> 2) & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      out_ptr++;
      // fall through
    case 4:
      if ((combined_even & 0x30) != 0) {
        *out_ptr = ((unsigned char *)base_ptr)[(combined_even >> 4) & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      out_ptr++;
      // fall through
    case 5:
      if ((combined_odd & 0x30) != 0) {
        *out_ptr = ((unsigned char *)base_ptr)[(combined_odd >> 4) & 3]; //fixed
      }
      length--;
      if (length == 0) return;
      out_ptr++;
      // fall through
    case 6:
      if (combined_even > 0x3f) {
        *out_ptr = ((unsigned char *)base_ptr)[combined_even >> 6]; //fixed
      }
      length--;
      if (length == 0) return;
      out_ptr++;
      // fall through
    case 7:
      if (combined_odd > 0x3f) {
        *out_ptr = ((unsigned char *)base_ptr)[combined_odd >> 6]; //fixed
      }
      return;
    default:
      return;
  }
} //fixed
