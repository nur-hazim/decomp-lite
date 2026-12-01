\*
undefined1 [16] count_even_odd_digits(ulong param_1)
{
  long even_count = 1; // Counter for even digits (default 1)
  long odd_count = 0; // Counter for odd digits
  undefined1 result_pair [16];
  ulong abs_value;

  if (input_number != 0) {
    // Get absolute value of the input
    abs_value = (input_number > 0) ? input_number : -input_number;
    even_count = 0; // Reset even counter if input is non-zero
    do {
      // Check if the last digit is even or odd
      if ((abs_value & 1) == 0) {
        even_count++; // Increment even count
      } else {
        odd_count++; // Increment odd count
      }
      // Exit loop if remaining value is a single digit
      if (abs_value < 10) break;
      // Move to the next digit
      abs_value /= 10;
    } while (true);
  }

  // Store results into the return structure/array
  result_pair._0_8_ = even_count; // Store even count in first 8 bytes
  result_pair._8_8_ = odd_count; // Store odd count in next 8 bytes
  return result_pair;
}
*\ 
 

undefined1 [16] count_even_odd_digits(ulong input_number)
{
  long even_count = 1;
  long odd_count = 0;
  undefined1 result_pair [16];
  ulong abs_value;

  if (input_number != 0) {
    abs_value = (input_number > 0) ? input_number : -input_number;
    even_count = 0;
    do {
      if ((abs_value & 1) == 0) {
        even_count++;
      } else {
        odd_count++;
      }
      if (abs_value < 10) break;
      abs_value /= 10;
    } while (true);
  }

  result_pair._0_8_ = even_count;
  result_pair._8_8_ = odd_count;
  return result_pair;
}
