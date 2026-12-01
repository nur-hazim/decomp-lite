void update_counters(int *base_value, int *current_count, int *result_value, int *next_count)
{
  // Check if the second parameter value has reached the threshold of 8
  if (*current_count == 8) {
    // Reset the fourth parameter and increment the first parameter into the third
    *next_count = 0;
    *result_value = *base_value + 1;
  } else {
    // Copy the first parameter to the third and increment the second parameter into the fourth
    *result_value = *base_value;
    *next_count = *current_count + 1;
  }
}
