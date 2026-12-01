void convert_digit_sum_to_binary(long input_number)
{
  int digit_sum = 0;
  long binary_len = 0;
  char binary_buffer[65];
  void *result_string;

  if (input_number != 0) {
    // Calculate the sum of the digits of the input number
    while (input_number > 0) {
      digit_sum += (int)(input_number % 10);
      input_number /= 10;
    }
    if (digit_sum != 0) {
      // Convert the digit sum to a binary string representation (stored in reverse)
      while (digit_sum > 0) {
        binary_buffer[binary_len++] = ((char)digit_sum & 1) + 0x30;
        digit_sum >>= 1;
      }
      // Allocate memory for the binary string plus null terminator
      result_string = malloc(binary_len + 1);
      if (result_string != NULL) {
        // Reverse the binary string to correct the order
        for (long i = 0; i < binary_len; i++) {
          ((char *)result_string)[i] = binary_buffer[binary_len - i];
        }
        ((char *)result_string)[binary_len] = 0; // Null-terminate the string
      }
      return;
    }
  }

  // Handle cases where input is 0 or digit sum is 0 by returning "0"
  result_string = malloc(2);
  if (result_string != NULL) {
    *((short *)result_string) = 0x30; // Set first byte to '0' and second to null
  }
}
