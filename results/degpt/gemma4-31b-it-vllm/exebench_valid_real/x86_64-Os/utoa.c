long number_to_string(long out_buf, ulong value, int format_char, undefined8 unused_4, undefined8 unused_5, undefined8 *lookup_table)
{
  long length;
  uint radix_uint;
  ulong radix;
  byte digit_val;
  char digit_char;
  uint val_uint;
  long *write_ptr;
  long fs_base;
  // Lookup tables for hexadecimal/numeric conversion
  undefined8 hex_lower = 0x3736353433323130;
  undefined8 hex_lower_ext = 0x6665646362613938;
  undefined8 hex_upper = 0x3736353433323130;
  undefined8 hex_upper_ext = 0x4645444342413938;
  char buffer_end;
  long stack_canary [2];

  // Initialize stack canary for buffer overflow protection
  stack_canary[0] = *(long *)(fs_base + 0x28);

  // Determine base (radix) and lookup table based on param_3
  if (format_char == 0x6f) { // 'o' -> Octal
    radix = 8;
  }
  else if (format_char == 0x58) { // 'X' -> Uppercase Hex
    lookup_table = &hex_upper;
    radix = 0x10;
  }
  else if (format_char == 0x75) { // 'u' -> Unsigned Decimal
    radix = 10;
  }
  else if (format_char == 0x78) { // 'x' -> Lowercase Hex
    lookup_table = &hex_lower;
    radix = 0x10;
  }
  else if (format_char == 0x69) { // 'i' -> Signed Decimal
    radix = 10;
  }
  else {
    goto LAB_00101294;
  }

  // Convert number to string in reverse order on the stack
  write_ptr = (long *)&buffer_end;
  do {
    radix_uint = (uint)radix;
    val_uint = (uint)value;
    if (radix_uint == 10) { // Decimal conversion
      digit_val = (byte)((value & 0xffffffff) % radix);
      digit_char = digit_val + 0x30;
    }
    else if (radix_uint == 0x10) { // Hexadecimal conversion using lookup table
      digit_char = *(char *)((long)lookup_table + (ulong)(val_uint & 0xf));
    }
    else { // Octal conversion
      digit_val = (byte)value & 7;
      digit_char = digit_val + 0x30;
    }
    *(char *)write_ptr = digit_char;
    write_ptr = (long *)((long)write_ptr - 1); // Move pointer backwards
    value = (value & 0xffffffff) / radix;
  } while (radix_uint <= val_uint);

  // Copy the reversed string from the stack to the output buffer (param_1)
  length = 0;
  while ((long *)((long)write_ptr + length + 1) < stack_canary) {
    *(char *)(out_buf - 1 + length + 1) = *(char *)((long)write_ptr + length + 1);
    length++;
  }

  // Null-terminate the resulting string
  length = (long)&buffer_end - (long)write_ptr;
  *(undefined1 *)(out_buf + length) = 0;

LAB_00101294:
  // Verify stack canary before returning
  if (stack_canary[0] == *(long *)(fs_base + 0x28)) {
    return length;
  }
  __stack_chk_fail();
}
