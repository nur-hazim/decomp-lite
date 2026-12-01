void int_to_string(undefined1 *out_buf, uint value, int min_precision, int force_sign)
{
  uint temp_val;
  uint remainder;
  char digit;
  ulong buf_idx;
  int precision;
  int current_pos;

  buf_idx = (ulong)force_sign;
  precision = (min_precision < 0) ? 0 : min_precision; // Ensure minimum precision/padding is 0

  // Handle sign: '-' for negative, '+' if param_4 is non-zero, otherwise nothing
  if ((int)value < 0) {
    *out_buf = 0x2d; // '-'
    value = -value;
    buf_idx = 1;
  } else if (force_sign != 0) {
    *out_buf = 0x2b; // '+'
    buf_idx = 1;
  }

  // Fast division by 1,000,000,000 using magic numbers
  temp_val = (uint)((ulong)(value >> 9) * 0x44b83 >> 0x20);
  remainder = temp_val >> 7;
  value = value - (remainder * 1000000000);
  current_pos = (int)buf_idx;

  // Check if the number is large enough to require the billions digit
  if ((precision == 10) || (min_precision > 9) || (remainder != 0)) {
    current_pos++;
    out_buf[buf_idx] = (char)(temp_val >> 7) + '0';
    goto LAB_001012ef;
  } else {
    // Iteratively check and strip leading zeros based on requested precision (iVar6)
    if ((precision == 9) || (value / 100000000 != 0)) goto LAB_001012ef;
    temp_val = (value % 100000000) % 10000000;
    if ((precision == 8) || ((value % 100000000) / 10000000 != 0)) goto LAB_00101313;
    digit = (char)(temp_val / 1000000);
    remainder = temp_val % 1000000;
    if ((precision == 7) || (temp_val / 1000000 != 0)) goto LAB_00101336;
    
    // Fast division by 100,000 using magic numbers
    temp_val = (uint)((ulong)(remainder >> 5) * 0xa7c5ac5 >> 0x20);
    remainder = remainder - (((remainder >> 5) / 0xc35) * 100000);
    if ((precision == 6) || ((remainder >> 5) / 0xc35 != 0)) goto LAB_0010135b;
    digit = (char)(remainder / 10000);
    temp_val = remainder % 10000;
    if ((precision == 5) || (remainder / 10000 != 0)) goto LAB_0010137f;
    remainder = temp_val % 1000;
    if ((precision == 4) || (temp_val / 1000 != 0)) goto LAB_001013a1;
    digit = (char)(remainder / 100);
    temp_val = remainder % 100;
    if ((precision == 3) || (remainder / 100 != 0)) goto LAB_001013c0;
    digit = (char)(temp_val % 10);
    if ((precision != 2) && (temp_val / 10 == 0)) {
      if ((precision != 1) && (temp_val % 10 == 0)) {
        out_buf[buf_idx] = 0x30; // '0'
        out_buf[current_pos + 1] = 0; // Null terminator
        return;
      }
      goto LAB_001013f4;
    }
  }

  buf_idx = (ulong)(current_pos + 1);
  out_buf[current_pos] = (char)(temp_val / 10) + '0';

LAB_001013f4:
  out_buf[(int)buf_idx] = digit + '0';
  out_buf[(int)buf_idx + 1] = 0; // Null terminate string
  return;

LAB_001012ef:
  out_buf[current_pos] = (char)(value / 100000000) + '0';
  temp_val = (value % 100000000) % 10000000;
  current_pos++;

LAB_00101313:
  buf_idx = (ulong)(current_pos + 1);
  out_buf[current_pos] = (char)((value % 100000000) / 10000000) + '0';
  digit = (char)(temp_val / 1000000);
  remainder = temp_val % 1000000;

LAB_00101336:
  current_pos = (int)buf_idx + 1;
  out_buf[(int)buf_idx] = digit + '0';
  temp_val = (uint)((ulong)(remainder >> 5) * 0xa7c5ac5 >> 0x20);
  remainder = remainder - (((remainder >> 5) / 0xc35) * 100000);

LAB_0010135b:
  buf_idx = (ulong)(current_pos + 1);
  out_buf[current_pos] = (char)(temp_val >> 7) + '0';
  digit = (char)(remainder / 10000);
  temp_val = remainder % 10000;

LAB_0010137f:
  current_pos = (int)buf_idx + 1;
  out_buf[(int)buf_idx] = digit + '0';
  remainder = temp_val % 1000;

LAB_001013a1:
  buf_idx = (ulong)(current_pos + 1);
  out_buf[current_pos] = (char)(temp_val / 1000) + '0';
  digit = (char)(remainder / 100);
  temp_val = remainder % 100;

LAB_001013c0:
  current_pos = (int)buf_idx + 1;
  out_buf[(int)buf_idx] = digit + '0';
  digit = (char)(temp_val % 10);
  goto LAB_001013f4;
}
