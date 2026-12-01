undefined8 count_consecutive_chars(long input_string, int *current_index, int *total_count)
{
  // Check if the input pointer/address is null
  if (input_string == 0) {
    return 1;
  }

  do {
    // Increment the tracking indices
    (*total_count)++;
    (*current_index)++;
    // Continue loop as long as the current character matches the next character
  } while (*(char *)(input_string + *current_index) == *(char *)(input_string + 1 + (long)*current_index));

  return 0;
}
