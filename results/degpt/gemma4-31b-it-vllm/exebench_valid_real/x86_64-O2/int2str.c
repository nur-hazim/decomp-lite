char * uint_to_string(ulong value, char *out_str, uint base)
{
  char temp_buf[64];
  char *ptr = temp_buf;
  ulong abs_val;
  int is_neg;

  // Check if the base (param_3) is within a valid range (2 to 37)
  if (base - 2 < 0x23) {
    // Handle signedness: check if base is 10 and the sign bit of param_1 is set
    is_neg = (base == 10) && (value >> 0x1f);
    
    // Convert to absolute value if negative, otherwise mask to 32-bit
    abs_val = is_neg ? (ulong)-(long)value : (value & 0xffffffff);

    // Convert the number to the specified base and store characters in reverse order
    do {
      *ptr++ = "0123456789abcdefghijklmnopqrstuvwxyz"[abs_val % base];
      abs_val /= base;
    } while (base <= (uint)abs_val);

    // Append negative sign if applicable
    if (is_neg) {
      *ptr++ = '-';
    }

    // Reverse the string from the temporary buffer into the destination pointer
    char *dest_ptr = out_str;
    char *src_ptr = ptr - 1;
    while (src_ptr >= temp_buf) {
      *dest_ptr++ = *src_ptr--;
    }
    *dest_ptr = '\0'; // Null-terminate the resulting string
  } else {
    // Return an empty string if the base is invalid
    *out_str = '\0';
  }

  return out_str;
}
