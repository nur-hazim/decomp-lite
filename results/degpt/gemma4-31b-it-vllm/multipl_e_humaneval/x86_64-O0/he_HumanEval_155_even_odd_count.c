\*
undefined1 [16] count_even_odd_digits(ulong param_1)
{
  undefined1 result_buffer [16]; // Buffer to store the result pair
  long even_count = 0;          // Counter for even digits
  long odd_count = 0;           // Counter for odd digits

  // Handle the special case where the input is zero
  if (number == 0) {
    even_count = 1;
  }
  else {
    // Ensure the number is positive for digit extraction
    ulong temp_num = (number < 0) ? -number : number;
    
    // Iterate through each digit of the number
    while (temp_num != 0) {
      // Check if the last digit is even
      if ((temp_num % 10 & 1) == 0) {
        even_count++;
      }
      else {
        odd_count++;
      }
      // Remove the last digit
      temp_num /= 10;
    }
  }

  // Pack the even and odd counts into the return buffer
  result_buffer._0_8_ = even_count;
  result_buffer._8_8_ = odd_count;
  
  return result_buffer;
}
*\ 
 

undefined1 [16] count_even_odd_digits(ulong number)
{
  undefined1 result_buffer [16];
  long even_count = 0;
  long odd_count = 0;

  if (number == 0) {
    even_count = 1;
  }
  else {
    ulong temp_num = (number < 0) ? -number : number;
    while (temp_num != 0) {
      if ((temp_num % 10 & 1) == 0) {
        even_count++;
      }
      else {
        odd_count++;
      }
      temp_num /= 10;
    }
  }

  result_buffer._0_8_ = even_count;
  result_buffer._8_8_ = odd_count;
  return result_buffer;
}
