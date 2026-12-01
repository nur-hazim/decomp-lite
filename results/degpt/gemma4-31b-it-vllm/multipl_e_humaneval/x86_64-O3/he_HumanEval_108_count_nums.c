long count_special_elements(long *array, long length)
{
  long count = 0; // Counter for elements meeting specific criteria
  long *end_ptr = array + length; // Calculate end pointer based on array length

  // Iterate through the array from start to end
  while (array != end_ptr) {
    long current_val = *array;
    
    if (current_val >= 1) {
      // Increment counter if value is positive
      count++;
    } else if (current_val != 0) {
      // Process negative values
      ulong abs_val = -current_val; // Get absolute value
      ulong temp_val = abs_val;
      long digit_sum = 0;
      
      // Calculate the sum of digits of the absolute value
      do {
        digit_sum += temp_val % 10;
        temp_val /= 10;
      } while (temp_val > 9);

      temp_val = abs_val;
      // Extract the most significant digit (or first two digits depending on range)
      if (abs_val > 8 && current_val != -9) {
        do {
          temp_val /= 10;
        } while (temp_val > 99);
      }
      
      // Increment counter if twice the leading digit is less than the sum of digits
      count += (temp_val * 2 < digit_sum);
    }
    array++; // Move to next element
  }
  return count;
}
