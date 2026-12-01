void int_to_base_string(int value, int base, undefined1 *buffer)
{
  int buffer_index = 0; // Index for the output buffer
  int i;

  // Handle case where input value is 0
  if (value == 0) {
    *buffer = '0';
    buffer[1] = 0; // Null-terminate string
  }
  else {
    // Convert number to base (param_2)
    while (value != 0) {
      int digit = value % base; // Get remainder
      
      // Handle negative remainders for negative input values
      if (digit < 0) {
        digit -= base;
      }
      
      // Update value for next iteration
      value = (value - digit) / base;
      
      // Convert digit to ASCII: '0'-'9' for 0-9, 'A'-'Z' (approx) for 10+
      buffer[buffer_index++] = (digit < 10) ? (char)digit + '0' : (char)digit + '7';
    }
    
    buffer[buffer_index] = 0; // Null-terminate string

    // Reverse the string since digits were extracted in reverse order
    for (i = 0; i < --buffer_index; i++) {
      undefined1 temp = buffer[i];
      buffer[i] = buffer[buffer_index];
      buffer[buffer_index] = temp;
    }
  }
}
