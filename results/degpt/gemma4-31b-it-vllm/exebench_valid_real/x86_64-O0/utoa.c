long uint_to_string(char *out_buf, uint value, undefined4 format)
{
  long result_len;
  long stack_guard_offset;
  uint remaining_val;
  uint base;
  char *write_ptr;
  char *dest_ptr;
  undefined8 *hex_lookup_table;
  // Lookup table for hexadecimal characters (0-9, a-f)
  undefined8 lower_hex_0 = 0x3736353433323130;
  undefined8 lower_hex_1 = 0x6665646362613938;
  undefined1 lower_hex_term = 0;
  // Lookup table for hexadecimal characters (0-9, A-F)
  undefined8 upper_hex_0 = 0x3736353433323130;
  undefined8 upper_hex_1 = 0x4645444342413938;
  undefined1 upper_hex_term = 0;
  char temp_buf[9];
  long stack_canary;

  stack_canary = *(long *)(stack_guard_offset + 0x28); // Stack canary initialization
  write_ptr = temp_buf; // Pointer to end of temporary buffer for reverse filling
  remaining_val = value; // Value to be converted to string

  // Determine base/format based on param_3
  switch (format) {
    case 0x58: // 'X' - Uppercase Hexadecimal
      base = 0x10;
      hex_lookup_table = &upper_hex_0;
      break;
    case 100:  // 'd' - Decimal
    case 0x69: // 'i' - Decimal
    case 0x75: // 'u' - Decimal
      base = 10;
      break;
    case 0x6f: // 'o' - Octal
      base = 8;
      break;
    case 0x78: // 'x' - Lowercase Hexadecimal
      base = 0x10;
      hex_lookup_table = &lower_hex_0;
      break;
    default:
      result_len = -1; // Invalid format
      goto LAB_0010141d;
  }

  // Convert number to string in reverse order into the temporary buffer
  do {
    if (base == 0x10) { // Hexadecimal conversion
      *write_ptr = *(char *)((ulong)(remaining_val & 0xf) + (long)hex_lookup_table);
      write_ptr--;
    } else if (base == 8) { // Octal conversion
      *write_ptr = ((byte)remaining_val & 7) + 0x30;
      write_ptr--;
    } else if (base == 10) { // Decimal conversion
      *write_ptr = (char)(remaining_val % 10) + '0';
      write_ptr--;
    }
    remaining_val /= base;
  } while (remaining_val != 0);

  // Copy the reversed string from the temporary buffer to the output parameter
  dest_ptr = out_buf;
  while (write_ptr < temp_buf + 1) {
    *dest_ptr++ = *write_ptr++;
  }
  *dest_ptr = '\0'; // Null-terminate the resulting string
  result_len = (long)dest_ptr - (long)out_buf; // Calculate length of string written

LAB_0010141d:
  // Stack canary check
  if (stack_canary != *(long *)(stack_guard_offset + 0x28)) {
    __stack_chk_fail();
  }
  return result_len;
}
