char * uint_to_string(uint value, char *dest_buffer, uint base)
{
  char temp_buf[33]; // Temporary buffer to hold the reversed string
  char *current_ptr = temp_buf;
  byte is_negative = 0;

  // Check if the base (param_3) is within a valid range (2 to 37)
  if (base - 2 < 0x23) {
    // Handle negative numbers specifically for base 10
    if (base == 10 && (value >> 0x1f)) {
      is_negative = 1;
      value = -value;
    }

    ulong remaining_value = (ulong)value;
    current_ptr = temp_buf;
    
    // Convert number to string in reverse order using the provided base
    do {
      *current_ptr++ = "0123456789abcdefghijklmnopqrstuvwxyz"[remaining_value % base];
      remaining_value /= base;
    } while (base <= (uint)remaining_value);

    // Append negative sign if applicable
    if (is_negative) {
      *current_ptr++ = '-';
    }

    // Reverse the temporary buffer into the destination string (param_2)
    char *dest_ptr = dest_buffer;
    while (current_ptr > temp_buf) {
      *dest_ptr++ = *(--current_ptr);
    }
    *dest_ptr = '\0'; // Null-terminate the resulting string
  } else {
    // Return an empty string if the base is invalid
    *dest_buffer = '\0';
  }

  return dest_buffer;
}
