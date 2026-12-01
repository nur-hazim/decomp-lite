\*
undefined1 [16] count_palindromes(long param_1)
{
  long odd_palindrome_count = 0;   // Counter for odd palindromic numbers
  long even_palindrome_count = 0;  // Counter for even palindromic numbers
  undefined1 result_buffer [16];

  // Iterate through all numbers from 1 up to the provided limit (param_1)
  for (ulong current_num = 1; current_num <= (ulong)limit; current_num++) {
    ulong num_to_reverse = current_num;
    ulong reversed_num = 0;
    
    // Reverse the digits of the current number i
    do {
      reversed_num = reversed_num * 10 + (num_to_reverse % 10);
      num_to_reverse /= 10;
    } while (num_to_reverse != 0);

    // Check if the number is a palindrome
    if (current_num == reversed_num) {
      // Increment counter based on whether the palindrome is even or odd
      if ((current_num & 1) == 0) even_palindrome_count++;
      else odd_palindrome_count++;
    }
  }

  // Store the even count in the first 8 bytes and odd count in the next 8 bytes
  result_buffer._0_8_ = even_palindrome_count;
  result_buffer._8_8_ = odd_palindrome_count;
  return result_buffer;
}
*\ 
 

undefined1 [16] count_palindromes(long limit)
{
  long odd_palindrome_count = 0;
  long even_palindrome_count = 0;
  undefined1 result_buffer [16];

  for (ulong current_num = 1; current_num <= (ulong)limit; current_num++) {
    ulong num_to_reverse = current_num;
    ulong reversed_num = 0;
    do {
      reversed_num = reversed_num * 10 + (num_to_reverse % 10);
      num_to_reverse /= 10;
    } while (num_to_reverse != 0);

    if (current_num == reversed_num) {
      if ((current_num & 1) == 0) even_palindrome_count++;
      else odd_palindrome_count++;
    }
  }

  result_buffer._0_8_ = even_palindrome_count;
  result_buffer._8_8_ = odd_palindrome_count;
  return result_buffer;
}
