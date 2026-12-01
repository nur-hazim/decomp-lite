char * ftoa(double value, char *buffer, uint precision)
{
  char temp_char;
  double multiplier;
  long unused_long;
  char *end_ptr;
  long int_part;
  char *current_ptr;
  char *write_ptr;

  current_ptr = buffer;
  // Handle negative numbers: add sign and convert value to absolute
  if (value < 0.0) {
    *buffer = '-';
    value = (double)CONCAT44((uint)((ulong)value >> 0x20) ^ _UNK_00102004,
                               SUB84(value, 0) ^ _DAT_00102000);
    current_ptr = buffer + 1;
  }

  // Determine precision (number of decimal places)
  if ((int)precision < 0) {
    precision = 6; // Default precision
    if (DAT_00102010 <= value && DAT_00102018 <= value && 
        DAT_00102020 <= value && DAT_00102028 <= value && DAT_00102030 <= value) {
      precision = (uint)(value < DAT_00102038);
    }
  } else if (0xd < (int)precision) {
    precision = 0xd; // Cap precision at 13
  }

  // Convert integer part to string
  int_part = (long)value;
  end_ptr = current_ptr;
  if (int_part == 0) {
    *current_ptr = '0';
    write_ptr = current_ptr + 1;
  } else {
    // Extract digits in reverse order
    do {
      *end_ptr++ = (char)(int_part % 10) + '0';
      int_part /= 10;
    } while (int_part != 0);
    
    // Reverse the digits to correct order
    while (current_ptr < end_ptr) {
      temp_char = *--end_ptr;
      *end_ptr = *current_ptr;
      *current_ptr++ = temp_char;
    }
    write_ptr = end_ptr;
  }

  // Convert fractional part to string
  if (precision != 0) {
    *write_ptr++ = '.';
    multiplier = DAT_00102018; // Likely 10.0
    int_part = 0;
    value -= (double)(long)value; // Get fractional remainder
    do {
      temp_char = (char)(int)(value * multiplier);
      *write_ptr++ = temp_char + '0';
      value = value * multiplier - (double)(int)temp_char;
      int_part++;
    } while (precision != (uint)int_part);
  }

  // Null-terminate the string
  *write_ptr = '\0';

  // Trim trailing zeros from the fractional part
  while (write_ptr > buffer && *(write_ptr - 1) == '0') {
    *--write_ptr = '\0';
  }

  // If trimming removed all decimals, ensure at least one '0' remains after the dot
  if (*write_ptr == '\0' && write_ptr > buffer && *(write_ptr - 1) == '.') {
    *--write_ptr = '0';
  }

  return buffer;
}
