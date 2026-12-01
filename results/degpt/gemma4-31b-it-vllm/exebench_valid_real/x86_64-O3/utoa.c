ulong uint_to_string(char *out_buf, uint value, undefined4 format)
{
  char temp_buf[9]; // Buffer to hold the converted string
  char *curr_ptr = temp_buf;
  char *prev_ptr;
  ulong result_len;
  undefined8 *hex_table;

  switch(format) {
  case 0x58: // 'X' - Hexadecimal (Uppercase)
    hex_table = (undefined8 *)&_DAT_001020a0;
    goto LAB_001012c1;
  case 100:  // 'd' - Decimal
  case 0x69: // 'i' - Integer
  case 0x75: // 'u' - Unsigned
    do {
      prev_ptr = curr_ptr - 1;
      *curr_ptr = (char)(value % 10) + '0'; // Convert digit to ASCII
      curr_ptr = prev_ptr;
      value /= 10;
    } while (value > 9);
    break;
  case 0x6f: // 'o' - Octal
    do {
      prev_ptr = curr_ptr - 1;
      *curr_ptr = (char)(value & 7) + 0x30; // Convert octal digit to ASCII
      curr_ptr = prev_ptr;
      value >>= 3;
    } while (value > 7);
    break;
  case 0x78: // 'x' - Hexadecimal (Lowercase)
LAB_001012c1:
    // Select lookup table based on case (Uppercase 'X' vs Lowercase 'x')
    hex_table = (format == 0x78) ? (undefined8 *)&_DAT_00102090 : hex_table;
    do {
      prev_ptr = curr_ptr - 1;
      *curr_ptr = *(char *)((long)hex_table + (ulong)(value & 0xf)); // Map nibble to hex char
      curr_ptr = prev_ptr;
      value >>= 4;
    } while (value > 0xf);
    break;
  default:
    return 0xffffffff; // Invalid format specifier
  }

  // Calculate length and copy the reversed buffer to the output string
  if (prev_ptr + 1 < temp_buf + 1) {
    long len = temp_buf - prev_ptr;
    memcpy(out_buf, prev_ptr + 1, (size_t)len);
    result_len = (ulong)len & 0xffffffff;
    out_buf += len;
  } else {
    result_len = 0;
  }
  *out_buf = '\0'; // Null-terminate the resulting string
  return result_len; // Return length of the string
}
