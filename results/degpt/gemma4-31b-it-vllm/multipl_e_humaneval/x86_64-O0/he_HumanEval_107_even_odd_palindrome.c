\*
undefined1 [16] count_palindromes(long param_1)
{
  undefined1 result_pair [16];
  undefined8 even_palindrome_count = 0; // Counter for even palindromes
  undefined8 odd_palindrome_count = 0;  // Counter for odd palindromes

  // Iterate through all numbers from 1 up to param_1
  for (long current_num = 1; current_num <= limit; current_num++) {
    long reversed_num = 0;
    // Reverse the digits of the current number i
    for (long temp_num = current_num; temp_num > 0; temp_num /= 10) {
      reversed_num = reversed_num * 10 + temp_num % 10;
    }
    
    // Check if the number is a palindrome
    if (current_num == reversed_num) {
      // Increment counter based on whether the palindrome is even or odd
      if ((current_num & 1) == 0) even_palindrome_count++;
      else odd_palindrome_count++;
    }
  }

  // Store the results into the return array/structure
  result_pair._0_8_ = even_palindrome_count;
  result_pair._8_8_ = odd_palindrome_count;
  return result_pair;
}
*\ 
 

undefined1 [16] count_palindromes(long limit)
{
  undefined1 result_pair [16];
  undefined8 even_palindrome_count = 0;
  undefined8 odd_palindrome_count = 0;

  for (long current_num = 1; current_num <= limit; current_num++) {
    long reversed_num = 0;
    for (long temp_num = current_num; temp_num > 0; temp_num /= 10) {
      reversed_num = reversed_num * 10 + temp_num % 10;
    }
    if (current_num == reversed_num) {
      if ((current_num & 1) == 0) even_palindrome_count++;
      else odd_palindrome_count++;
    }
  }

  result_pair._0_8_ = even_palindrome_count;
  result_pair._8_8_ = odd_palindrome_count;
  return result_pair;
}
