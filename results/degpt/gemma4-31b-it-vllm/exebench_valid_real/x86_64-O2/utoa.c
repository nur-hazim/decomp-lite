ulong uint_to_string(char *out_buf, uint value, undefined4 format_char)
{
  ulong result_len;
  char *write_ptr;
  char *start_ptr;
  int base;
  undefined8 *lookup_table;
  long stack_canary;
  char temp_buf[11]; // Temporary buffer for string conversion
  
  // Initialize stack canary for buffer overflow protection
  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  // Determine conversion base based on param_3 (likely ASCII characters for bases)
  switch(format_char) {
  case 0x58: // 'X' - Hexadecimal (Uppercase)
    result_len = 0x10;
    lookup_table = (undefined8 *)&_DAT_001020a0; // Pointer to hex lookup table
    base = 0x10;
    break;
  case 100: // 'd' - Decimal
  case 0x69: // 'i' - Integer
  case 0x75: // 'u' - Unsigned
    write_ptr = temp_buf + 9;
    do {
      *write_ptr = (char)(value % 10) + '0'; // Convert digit to ASCII
      write_ptr--;
      value /= 10;
    } while (value > 9);
    start_ptr = write_ptr;
    goto LAB_00101289; // Jump to final string copy
  case 0x6f: // 'o' - Octal
    result_len = 8;
    base = 8;
    break;
  case 0x78: // 'x' - Hexadecimal (Lowercase)
    result_len = 0x10;
    base = 0x10;
    lookup_table = (undefined8 *)&_DAT_00102090; // Pointer to hex lookup table
    break;
  default:
    // Stack canary check before returning error
    if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail();
    return 0xffffffff;
  }

  // Handle Hexadecimal and Octal conversions
  write_ptr = temp_buf + 9;
  if (base == 0x10) { // Hexadecimal path
    do {
      *write_ptr = *(char *)((long)lookup_table + (ulong)(value & 0xf)); // Lookup char from table
      write_ptr--;
      value /= (uint)result_len;
    } while (value >= (uint)result_len);
    start_ptr = write_ptr;
  } else { // Octal path
    do {
      *write_ptr = (char)(value & 7) + 0x30; // Convert digit to ASCII
      write_ptr--;
      value /= (uint)result_len;
    } while (value >= (uint)result_len);
    start_ptr = write_ptr;
  }

LAB_00101289:
  result_len = 0;
  // Copy the resulting string from the temporary buffer to the output parameter
  if (start_ptr < temp_buf + 9) {
    size_t len = (temp_buf + 9) - start_ptr;
    memcpy(out_buf, start_ptr + 1, len);
    out_buf += len;
    result_len = (ulong)len;
  }
  *out_buf = '\0'; // Null-terminate the output string

  // Final stack canary validation
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail();
  return result_len; // Return length of the string written
}
