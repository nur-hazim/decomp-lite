\*
undefined1 [16] count_even_odd_digits(ulong param_1)
{
  long even_count = 1; // Counter for even digits (default 1)
  long odd_count = 0; // Counter for odd digits
  undefined1 result_buffer [16];
  ulong abs_number;

  if (input_number != 0) {
    // Get absolute value of the input
    abs_number = (input_number < 0) ? -input_number : input_number;
    even_count = 0; // Reset even counter for non-zero input
    odd_count = 0; // Reset odd counter for non-zero input
    
    // Iterate through each digit of the number
    do {
      if ((abs_number & 1) == 0) {
        even_count++; // Increment if digit is even
      }
      else {
        odd_count++; // Increment if digit is odd
      }
      abs_number /= 10; // Move to the next digit
    } while (abs_number > 9);
  }

  // Store the counts into the return buffer
  result_buffer._0_8_ = even_count; // Store even count in first 8 bytes
  result_buffer._8_8_ = odd_count; // Store odd count in next 8 bytes
  return result_buffer;
}
*\ 
 

undefined1 [16] count_even_odd_digits(ulong input_number)
{
  long even_count = 1;
  long odd_count = 0;
  undefined1 result_buffer [16];
  ulong abs_number;

  if (input_number != 0) {
    abs_number = (input_number < 0) ? -input_number : input_number;
    even_count = 0;
    odd_count = 0;
    do {
      if ((abs_number & 1) == 0) {
        even_count++;
      }
      else {
        odd_count++;
      }
      abs_number /= 10;
    } while (abs_number > 9);
  }

  result_buffer._0_8_ = even_count;
  result_buffer._8_8_ = odd_count;
  return result_buffer;
}
