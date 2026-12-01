int uint_to_string(char *out_buf, ulong value, undefined4 format_char, undefined8 unused_4,
                undefined8 unused_5, undefined8 *lookup_table)
{
  char temp_buf[11];
  char *write_ptr;
  char digit_char;
  uint val_32, base_32;
  ulong base;
  int result_len;
  long stack_guard_offset;
  long stack_canary;
  // Lookup tables for base conversion (hex/octal/decimal)
  undefined8 hex_lower_table = 0x3736353433323130; // "01234567"
  undefined8 hex_lower_ext = 0x6665646362613938; // "89abcdef"
  undefined8 hex_upper_table = 0x3736353433323130; // "01234567"
  undefined8 hex_upper_ext = 0x4645444342413938; // "89ABCDEF"

  value = value & 0xffffffff; // Mask to 32-bit integer
  stack_guard_offset = (long)0; 
  stack_canary = *(long *)(stack_guard_offset + 0x28); // Stack canary initialization

  // Determine base and lookup table based on param_3 (ASCII character)
  switch(format_char) {
    case 0x58: // 'X' -> Uppercase Hex
      lookup_table = &hex_upper_table;
      base = 0x10;
      break;
    case 100:  // 'd' -> Decimal
    case 0x69: // 'i' -> Decimal
    case 0x75: // 'u' -> Decimal
      base = 10;
      break;
    case 0x6f: // 'o' -> Octal
      base = 8;
      break;
    case 0x78: // 'x' -> Lowercase Hex
      base = 0x10;
      lookup_table = &hex_lower_table;
      break;
    default:
      result_len = -1; // Invalid base
      goto LAB_001012a3;
  }

  write_ptr = temp_buf + 3; // Start pointer for reverse string construction
  do {
    base_32 = (uint)base;
    val_32 = (uint)value;
    
    // Convert remainder to character based on selected base
    if (base_32 == 10) {
      digit_char = (char)(value % 10) + '0';
    } else if (base_32 == 0x10) {
      digit_char = *(char *)((long)lookup_table + (val_32 & 0xf));
    } else {
      digit_char = (char)(value & 7) + '0';
    }
    
    *(--write_ptr) = digit_char; // Store character and move pointer backwards
    value /= base;    // Divide by base for next digit
  } while (base_32 <= val_32);

  // Copy the constructed string from the local buffer to the output parameter
  if (write_ptr < temp_buf + 3) {
    char *pcVar4 = out_buf;
    while (write_ptr != temp_buf + 3) {
      *pcVar4++ = *write_ptr++;
    }
    *pcVar4 = '\0'; // Null-terminate string
    result_len = (int)(pcVar4 - out_buf); // Return length of string
  } else {
    out_buf[0] = '\0';
    result_len = 0;
  }

LAB_001012a3:
  // Stack canary check to prevent buffer overflow
  if (stack_canary == *(long *)(stack_guard_offset + 0x28)) {
    return result_len;
  }
  __stack_chk_fail();
}
