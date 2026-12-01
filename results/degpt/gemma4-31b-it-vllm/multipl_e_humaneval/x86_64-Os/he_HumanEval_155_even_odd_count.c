\*
undefined1 [16] count_even_odd_digits(ulong param_1)
{
  undefined1 result_counts [16];
  long even_count = 1; // Counter for even digits
  long odd_count = 0; // Counter for odd digits
  ulong abs_number;

  if (input_number != 0) {
    // Get absolute value of the input
    abs_number = (input_number > 0) ? input_number : -input_number;
    even_count = 0;
    odd_count = 0;
    
    // Iterate through each digit of the number
    do {
      // Check if the last digit is even or odd
      if ((abs_number % 10) % 2 == 0) {
        even_count++; // Increment even counter
      }
      else {
        odd_count++; // Increment odd counter
      }
      abs_number /= 10; // Remove the last digit
    } while (abs_number > 9);
  }

  // Store the results into the return structure/array
  result_counts._0_8_ = even_count; // Store even count in first 8 bytes
  result_counts._8_8_ = odd_count; // Store odd count in next 8 bytes
  return result_counts;
}
*\ 
 

undefined1 [16] count_even_odd_digits(ulong input_number)
{
  undefined1 result_counts [16];
  long even_count = 1;
  long odd_count = 0;
  ulong abs_number;

  if (input_number != 0) {
    abs_number = (input_number > 0) ? input_number : -input_number;
    even_count = 0;
    odd_count = 0;
    do {
      if ((abs_number % 10) % 2 == 0) {
        even_count++;
      }
      else {
        odd_count++;
      }
      abs_number /= 10;
    } while (abs_number > 9);
  }

  result_counts._0_8_ = even_count;
  result_counts._8_8_ = odd_count;
  return result_counts;
}
