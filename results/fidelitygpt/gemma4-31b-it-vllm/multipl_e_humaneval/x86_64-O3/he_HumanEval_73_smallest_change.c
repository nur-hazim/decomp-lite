long check_palindrome(int *data, ulong length)
{
  long diff_count;
  ulong half_len;
  ulong processed_elements;
  int i;

  half_len = length >> 1;
  if (half_len == 0) {
    return 0;
  }

  diff_count = 0;
  processed_elements = 0;

  // Process elements in blocks of 4 using SIMD-like logic
  while (processed_elements + 4 <= half_len) {
    // Compare elements from the start and the end of the array
    // data[processed_elements] vs data[length - 1 - processed_elements]
    // data[processed_elements + 1] vs data[length - 2 - processed_elements]
    // data[processed_elements + 2] vs data[length - 3 - processed_elements]
    // data[processed_elements + 3] vs data[length - 4 - processed_elements]
    
    diff_count += (data[processed_elements] != data[length - 1 - processed_elements]); //fixed
    diff_count += (data[processed_elements + 1] != data[length - 2 - processed_elements]); //fixed
    diff_count += (data[processed_elements + 2] != data[length - 3 - processed_elements]); //fixed
    diff_count += (data[processed_elements + 3] != data[length - 4 - processed_elements]); //fixed
    
    processed_elements += 4; //fixed
  }

  // Handle remaining elements if length is not a multiple of 8 (half_len not multiple of 4)
  for (i = processed_elements; i < half_len; i++) {
    if (data[i] != data[length - 1 - i]) {
      diff_count++; //fixed
    }
  }

  return diff_count; //fixed
}
