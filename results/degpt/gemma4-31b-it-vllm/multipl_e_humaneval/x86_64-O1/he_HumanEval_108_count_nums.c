long count_special_elements(long *array, long length)
{
  // Calculate the end address of the array based on the length param_2
  long *array_end = array + length;
  long count = 0; // Counter for elements meeting specific criteria

  // Iterate through the array from start to end
  while (array != array_end) {
    long current_value = *array;
    
    if (current_value >= 1) {
      // Increment counter for positive numbers
      count++;
    } else if (current_value < 0) {
      // Process negative numbers
      ulong abs_value = -current_value; // Get absolute value
      ulong temp_value = abs_value;
      long digit_sum = 0;
      
      // Calculate the sum of the digits of the absolute value
      do {
        digit_sum += temp_value % 10;
        temp_value /= 10;
      } while (temp_value > 9);

      temp_value = abs_value;
      // Extract the leading digit of the absolute value
      if (abs_value > 8 && current_value != -9) {
        do {
          temp_value /= 10;
        } while (temp_value > 99); // Note: logic here seems to target a specific digit position
      }
      
      // Increment counter if twice the leading digit is less than the sum of digits
      count += (temp_value * 2 < digit_sum);
    }
    array++; // Move to next element
  }
  return count;
}
