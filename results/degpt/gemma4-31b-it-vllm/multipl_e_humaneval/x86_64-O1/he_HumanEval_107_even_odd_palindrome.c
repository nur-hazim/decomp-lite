\*
undefined1 [16] count_palindromes(long param_1)
{
  ulong even_palindrome_count = 0; // Counter for even palindromes
  long odd_palindrome_count = 0;  // Counter for odd palindromes
  undefined1 result_struct [16];

  // Return zeroed structure if input is less than 1
  if (limit < 1) {
    result_struct._0_8_ = 0;
    result_struct._8_8_ = 0;
    return result_struct;
  }

  // Iterate through all numbers from 1 up to param_1
  for (ulong current_num = 1; current_num < (ulong)limit + 1; current_num++) {
    ulong num_to_reverse = current_num;
    ulong reversed_num = 0;
    
    // Reverse the digits of the current number
    while (num_to_reverse > 0) {
      reversed_num = reversed_num * 10 + (num_to_reverse % 10);
      num_to_reverse /= 10;
    }

    // Check if the number is a palindrome
    if (reversed_num == current_num) {
      // Increment odd counter if number is odd, otherwise increment even counter
      if ((current_num & 1) != 0) {
        odd_palindrome_count++;
      } else {
        even_palindrome_count++;
      }
    }
  }

  // Store results in the return structure
  result_struct._0_8_ = even_palindrome_count; // Even count
  result_struct._8_8_ = odd_palindrome_count; // Odd count
  return result_struct;
}
*\ 
 

undefined1 [16] count_palindromes(long limit)
{
  ulong even_palindrome_count = 0;
  long odd_palindrome_count = 0;
  undefined1 result_struct [16];

  if (limit < 1) {
    result_struct._0_8_ = 0;
    result_struct._8_8_ = 0;
    return result_struct;
  }

  for (ulong current_num = 1; current_num < (ulong)limit + 1; current_num++) {
    ulong num_to_reverse = current_num;
    ulong reversed_num = 0;
    while (num_to_reverse > 0) {
      reversed_num = reversed_num * 10 + (num_to_reverse % 10);
      num_to_reverse /= 10;
    }

    if (reversed_num == current_num) {
      if ((current_num & 1) != 0) {
        odd_palindrome_count++;
      } else {
        even_palindrome_count++;
      }
    }
  }

  result_struct._0_8_ = even_palindrome_count;
  result_struct._8_8_ = odd_palindrome_count;
  return result_struct;
}
