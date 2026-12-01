void process_data(uint32_t val1, uint32_t val2, char count, uint8_t start_case, long table_base, uint8_t *out_ptr)
{
  uint32_t combined_even;
  uint32_t combined_odd;
  
  combined_even = (val2 >> 1 & 0x55) | (val1 & 0xffffffaa);
  combined_odd = (val1 * 2 & 0xffffffaa) | (val2 & 0x55);

  switch(start_case) {
  case 0:
    if ((uint8_t)combined_even > 0x3f) {
      out_ptr[0] = table_base[(uint8_t)combined_even >> 6]; //fixed
    }
    if (--count == 0) return;
    out_ptr++; //fixed
    // fallthrough
  case 1:
    if ((uint8_t)combined_odd > 0x3f) {
      *out_ptr = table_base[(uint8_t)combined_odd >> 6]; //fixed
    }
    if (--count == 0) return;
    out_ptr++; //fixed
    // fallthrough
  case 2:
    if ((combined_even & 0x30) != 0) {
      *out_ptr = table_base[((uint8_t)combined_even >> 4) & 3]; //fixed
    }
    if (--count == 0) return;
    out_ptr++; //fixed
    // fallthrough
  case 3:
    if ((combined_odd & 0x30) != 0) {
      *out_ptr = table_base[((uint8_t)combined_odd >> 4) & 3]; //fixed
    }
    if (--count == 0) return;
    out_ptr++; //fixed
    // fallthrough
  case 4:
    if ((combined_even & 0x0c) != 0) {
      *out_ptr = table_base[((uint8_t)combined_even >> 2) & 3]; //fixed
    }
    if (--count == 0) return;
    out_ptr++; //fixed
    // fallthrough
  case 5:
    if ((combined_odd & 0x0c) != 0) {
      *out_ptr = table_base[((uint8_t)combined_odd >> 2) & 3]; //fixed
    }
    if (--count == 0) return;
    out_ptr++; //fixed
    // fallthrough
  case 6:
    if ((combined_even & 3) != 0) {
      *out_ptr = table_base[combined_even & 3]; //fixed
    }
    if (--count == 0) return;
    out_ptr++; //fixed
    // fallthrough
  case 7:
    if ((combined_odd & 3) != 0) {
      *out_ptr = table_base[combined_odd & 3]; //fixed
    }
    break;
  default:
    break;
  }
} //fixed
