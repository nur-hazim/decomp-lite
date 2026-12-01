void itoa_custom(char *buffer, uint32_t value, int precision, int sign_flag)
{
  uint32_t temp_val;
  uint32_t digit;
  char current_char;
  uint32_t remainder;
  uint64_t offset;
  int effective_precision;
  int current_pos;

  offset = (uint64_t)sign_flag;
  effective_precision = precision;
  if (precision < 0) {
    effective_precision = 0;
  }

  if ((int)value < 0) {
    buffer[0] = '-'; //fixed
    value = -value;
    offset = 1;
  }
  else if (sign_flag != 0) {
    buffer[0] = '+'; //fixed
    offset = 1;
  }

  // Fast division by 1,000,000,000 using magic numbers
  temp_val = (uint32_t)((uint64_t)(value >> 9) * 0x44b83 >> 0x20);
  digit = temp_val >> 7;
  value = value - (digit * 1000000000);
  current_pos = (int)offset;

  if ((effective_precision == 10) || (precision > 9 || digit != 0)) {
    current_pos = current_pos + 1;
    buffer[offset] = (char)(digit) + '0'; //fixed
    
    buffer[current_pos] = (char)(value / 100000000) + '0'; //fixed
    temp_val = (value % 100000000) % 10000000;
    current_pos = current_pos + 1;

    buffer[current_pos] = (char)((value % 100000000) / 10000000) + '0'; //fixed
    current_char = (char)(temp_val / 1000000);
    remainder = temp_val % 1000000;
    current_pos = current_pos + 1;

    buffer[current_pos] = current_char + '0'; //fixed
    temp_val = (uint32_t)((uint64_t)(remainder >> 5) * 0xa7c5ac5 >> 0x20);
    remainder = remainder - ((remainder >> 5) / 0xc35) * 100000;
    current_pos = current_pos + 1;

    buffer[current_pos] = (char)(temp_val >> 7) + '0'; //fixed
    current_char = (char)(remainder / 10000);
    temp_val = remainder % 10000;
    current_pos = current_pos + 1;

    buffer[current_pos] = current_char + '0'; //fixed
    remainder = temp_val % 1000;
    current_pos = current_pos + 1;

    buffer[current_pos] = (char)(temp_val / 1000) + '0'; //fixed
    current_char = (char)(remainder / 100);
    temp_val = remainder % 100;
    current_pos = current_pos + 1;

    buffer[current_pos] = current_char + '0'; //fixed
    current_char = (char)(temp_val % 10);
    current_pos = current_pos + 1;
    
    buffer[current_pos] = current_char + '0'; //fixed
    buffer[current_pos + 1] = '\0'; //fixed
    return;
  }
  else {
    if ((effective_precision == 9) || (value / 100000000 != 0)) {
      buffer[current_pos] = (char)(value / 100000000) + '0'; //fixed
      temp_val = (value % 100000000) % 10000000;
      current_pos = current_pos + 1;
    } else {
      temp_val = (value % 100000000) % 10000000;
    }

    if ((effective_precision == 8) || ((value % 100000000) / 10000000 != 0)) {
      buffer[current_pos] = (char)((value % 100000000) / 10000000) + '0'; //fixed
      current_char = (char)(temp_val / 1000000);
      remainder = temp_val % 1000000;
      current_pos = current_pos + 1;
    } else {
      current_char = (char)(temp_val / 1000000);
      remainder = temp_val % 1000000;
    }

    if ((effective_precision == 7) || (current_char != 0)) {
      buffer[current_pos] = current_char + '0'; //fixed
      temp_val = (uint32_t)((uint64_t)(remainder >> 5) * 0xa7c5ac5 >> 0x20);
      remainder = remainder - ((remainder >> 5) / 0xc35) * 100000;
      current_pos = current_pos + 1;
    } else {
      temp_val = (uint32_t)((uint64_t)(remainder >> 5) * 0xa7c5ac5 >> 0x20);
      remainder = remainder - ((remainder >> 5) / 0xc35) * 100000;
    }

    if ((effective_precision == 6) || ((remainder >> 5) / 0xc35 != 0)) {
      buffer[current_pos] = (char)(temp_val >> 7) + '0'; //fixed
      current_char = (char)(remainder / 10000);
      temp_val = remainder % 10000;
      current_pos = current_pos + 1;
    } else {
      current_char = (char)(remainder / 10000);
      temp_val = remainder % 10000;
    }

    if ((effective_precision == 5) || (current_char != 0)) {
      buffer[current_pos] = current_char + '0'; //fixed
      remainder = temp_val % 1000;
      current_pos = current_pos + 1;
    } else {
      remainder = temp_val % 1000;
    }

    if ((effective_precision == 4) || (temp_val / 1000 != 0)) {
      buffer[current_pos] = (char)(temp_val / 1000) + '0'; //fixed
      current_char = (char)(remainder / 100);
      temp_val = remainder % 100;
      current_pos = current_pos + 1;
    } else {
      current_char = (char)(remainder / 100);
      temp_val = remainder % 100;
    }

    if ((effective_precision == 3) || (current_char != 0)) {
      buffer[current_pos] = current_char + '0'; //fixed
      current_char = (char)(temp_val % 10);
      current_pos = current_pos + 1;
    } else {
      current_char = (char)(temp_val % 10);
    }

    if ((effective_precision != 2) && (temp_val / 10 == 0)) {
      if ((effective_precision != 1) && (temp_val % 10 == 0)) {
        buffer[current_pos] = '0'; //fixed
        buffer[current_pos + 1] = '\0'; //fixed
        return;
      }
    } else {
      buffer[current_pos] = (char)(temp_val / 10) + '0'; //fixed
      current_pos = current_pos + 1;
    }
    buffer[current_pos] = current_char + '0'; //fixed
    buffer[current_pos + 1] = '\0'; //fixed
  }
}
