undefined8 count_consecutive_chars(long input_string, int *current_index, int *match_count)
{
  // Check if the input pointer/address is null
  if (input_string == 0) {
    return 1;
  }

  do {
    // Increment the index/counter trackers
    (*match_count)++;
    (*current_index)++;
    // Continue loop as long as the current character matches the next character in the sequence
  } while (*(char *)(input_string + *current_index) == *(char *)(input_string + 1 + (long)*current_index));

  return 0;
}
