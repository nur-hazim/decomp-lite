\*
undefined1 [16] count_palindromes(long param_1)
{
  long even_palindrome_count = 0; // Counter for even palindromic numbers
  long odd_palindrome_count = 0;  // Counter for odd palindromic numbers
  undefined1 counts_buffer [16] = {0}; // Buffer to store the final counts

  if (limit > 0) {
    // Iterate through all numbers from 1 up to param_1
    for (ulong current_num = 1; current_num <= (ulong)limit; current_num++) {
      ulong reversed_num = 0;
      ulong num_to_reverse = current_num;
      
      // Reverse the digits of the current number
      while (num_to_reverse != 0) {
        reversed_num = reversed_num * 10 + (num_to_reverse % 10);
        num_to_reverse /= 10;
      }
      
      // Check if the number is a palindrome
      if (reversed_num == current_num) {
        // Increment count based on whether the palindrome is even or odd
        if ((current_num & 1) == 0) even_palindrome_count++;
        else odd_palindrome_count++;
      }
    }
    // Store the counts into the result array/structure
    counts_buffer._0_8_ = even_palindrome_count;
    counts_buffer._8_8_ = odd_palindrome_count;
    return counts_buffer;
  }
  return counts_buffer;
}
*\ 
 

undefined1 [16] count_palindromes(long limit)
{
  long even_palindrome_count = 0;
  long odd_palindrome_count = 0;
  undefined1 counts_buffer [16] = {0};

  if (limit > 0) {
    for (ulong current_num = 1; current_num <= (ulong)limit; current_num++) {
      ulong reversed_num = 0;
      ulong num_to_reverse = current_num;
      while (num_to_reverse != 0) {
        reversed_num = reversed_num * 10 + (num_to_reverse % 10);
        num_to_reverse /= 10;
      }
      if (reversed_num == current_num) {
        if ((current_num & 1) == 0) even_palindrome_count++;
        else odd_palindrome_count++;
      }
    }
    counts_buffer._0_8_ = even_palindrome_count;
    counts_buffer._8_8_ = odd_palindrome_count;
    return counts_buffer;
  }
  return counts_buffer;
}
