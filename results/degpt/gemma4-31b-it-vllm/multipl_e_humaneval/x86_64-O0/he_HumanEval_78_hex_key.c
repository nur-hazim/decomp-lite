long count_hex_prime_digits(long input_string)
{
  long prime_digit_count = 0;
  // Check if the input pointer is not null
  if (input_string != 0) {
    // Iterate through the string until the null terminator is reached
    for (long index = 0; *(char *)(input_string + index) != '\0'; index++) {
      char current_char = *(char *)(input_string + index);
      // Count occurrences of characters that are valid hexadecimal prime digits (2, 3, 5, 7, B, D)
      if (current_char == '2' || current_char == '3' || current_char == '5' || current_char == '7' || current_char == 'B' || current_char == 'D') {
        prime_digit_count++;
      }
    }
  }
  return prime_digit_count;
}
