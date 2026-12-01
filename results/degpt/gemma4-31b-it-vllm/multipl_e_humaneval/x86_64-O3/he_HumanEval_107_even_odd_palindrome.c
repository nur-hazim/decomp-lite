\*
undefined1 [16] count_palindromes(long param_1)
{
  undefined1 result_buffer [16];
  long odd_palindrome_count = 0;
  long even_palindrome_count = 0;

  // Check if the input limit is positive
  if (limit > 0) {
    // Iterate through all numbers from 1 up to param_1
    for (ulong current_num = 1; current_num <= (ulong)limit; current_num++) {
      ulong reversed_num = 0;
      ulong temp_num = current_num;
      
      // Reverse the digits of the current number
      while (temp_num != 0) {
        reversed_num = reversed_num * 10 + (temp_num % 10);
        temp_num /= 10;
      }
      
      // Check if the number is a palindrome
      if (reversed_num == current_num) {
        // Count palindrome as even or odd
        if (current_num % 2 == 0) even_palindrome_count++;
        else odd_palindrome_count++;
      }
    }
    // Store the counts of even and odd palindromes into the return buffer
    result_buffer._0_8_ = even_palindrome_count;
    result_buffer._8_8_ = odd_palindrome_count;
    return result_buffer;
  }
  // Return zeroed buffer if param_1 is not positive
  return ZEXT816(0);
}
*\ 
 

undefined1 [16] count_palindromes(long limit)
{
  undefined1 result_buffer [16];
  long odd_palindrome_count = 0;
  long even_palindrome_count = 0;

  if (limit > 0) {
    for (ulong current_num = 1; current_num <= (ulong)limit; current_num++) {
      ulong reversed_num = 0;
      ulong temp_num = current_num;
      while (temp_num != 0) {
        reversed_num = reversed_num * 10 + (temp_num % 10);
        temp_num /= 10;
      }
      if (reversed_num == current_num) {
        if (current_num % 2 == 0) even_palindrome_count++;
        else odd_palindrome_count++;
      }
    }
    result_buffer._0_8_ = even_palindrome_count;
    result_buffer._8_8_ = odd_palindrome_count;
    return result_buffer;
  }
  return ZEXT816(0);
}
