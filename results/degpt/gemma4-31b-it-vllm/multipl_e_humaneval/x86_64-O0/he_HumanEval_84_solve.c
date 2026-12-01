undefined2 * sum_to_binary_string(long input_number)
{
  undefined2 *binary_result;
  int sum = 0;
  int len = 0;
  char bit_buffer[72];

  // Calculate the sum of the digits of the input number
  while (input_number > 0) {
    sum += (int)(input_number % 10);
    input_number /= 10;
  }

  if (sum == 0) {
    // Handle case where sum is 0: allocate memory and store ASCII '0'
    binary_result = malloc(2);
    if (binary_result) {
      *binary_result = 0x30; // 0x30 is '0'
    }
  }
  else {
    // Convert the sum of digits to a binary string representation
    int temp = sum;
    while (temp > 0) {
      bit_buffer[len++] = (temp & 1) + '0'; // Store bits in reverse order
      temp /= 2;
    }
    
    // Allocate memory for the binary string including null terminator
    binary_result = malloc(len + 1);
    if (binary_result) {
      // Reverse the bits from the stack buffer to the allocated memory
      for (int i = 0; i < len; i++) {
        ((char *)binary_result)[i] = bit_buffer[len - 1 - i];
      }
      ((char *)binary_result)[len] = 0; // Null-terminate the string
    }
  }

  return binary_result;
}
