undefined8 * find_closest_to_zero(undefined8 *results, long input_array, ulong array_length)
{
  bool has_negative = false; // Flag: negative value found
  bool has_positive = false; // Flag: positive value found
  long max_negative = 0;  // Stores the maximum negative value (closest to 0)
  long min_positive = 0;  // Stores the minimum positive value (closest to 0)
  ulong i;
  long current_val;

  // Iterate through the array of 64-bit integers
  for (i = 0; i < array_length; i++) {
    current_val = *(long *)(input_array + i * 8);
    
    if (current_val < 0) {
      // Update if first negative found or if current value is greater than previous max negative
      if (!has_negative || max_negative < current_val) {
        has_negative = true;
        max_negative = current_val;
      }
    }
    else if (current_val > 0 && (!has_positive || current_val < min_positive)) {
      // Update if first positive found or if current value is smaller than previous min positive
      has_positive = true;
      min_positive = current_val;
    }
  }

  // Store results into the output structure/array
  results[0] = has_negative ? 2 : 0;        // Negative found status
  results[1] = has_negative ? max_negative : 0; // Max negative value
  results[7] = has_positive ? 2 : 0;        // Positive found status
  results[8] = has_positive ? min_positive : 0; // Min positive value

  return results;
}
