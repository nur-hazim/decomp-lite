char * uint_to_string(ulong value, char *out_buf, uint base)
{
  char temp_buf[40];
  char *curr_ptr;
  ulong abs_value;
  byte is_negative;

  // Check if the base (param_3) is within a valid range (2 to 37)
  if (base - 2 < 0x23) {
    memset(temp_buf, 0, sizeof(temp_buf));
    
    // Check if base is 10 and the number is negative (sign bit set)
    is_negative = (base == 10) && (value >> 0x1f);
    
    if (is_negative) {
      // Convert negative number to positive for processing
      abs_value = (ulong)(uint)-(int)value;
    } else {
      // Use the lower 32 bits of the value
      abs_value = value & 0xffffffff;
    }

    curr_ptr = temp_buf;
    // Convert number to string representation in the given base
    do {
      *curr_ptr = "0123456789abcdefghijklmnopqrstuvwxyz"[abs_value % base];
      abs_value /= base;
      curr_ptr++;
    } while (base <= (uint)abs_value);

    // Append negative sign if applicable
    if (is_negative) {
      *curr_ptr = '-';
      curr_ptr++;
    }

    // Reverse the string from the temporary buffer into the output buffer
    char *out_ptr = out_buf;
    curr_ptr--;
    while (temp_buf <= curr_ptr) {
      *out_ptr++ = *curr_ptr--;
    }
    *out_ptr = '\0'; // Null-terminate the output string
  } else {
    // Return empty string if base is invalid
    *out_buf = '\0';
  }

  return out_buf;
}
