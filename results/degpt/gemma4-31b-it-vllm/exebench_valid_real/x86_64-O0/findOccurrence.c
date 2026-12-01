undefined8 skip_duplicate_chars(long base_ptr, int *current_index, int *counter)
{
  // Check if the base pointer is null
  if (base_ptr == 0) {
    return 1;
  }

  do {
    // Increment the index and counter pointers
    (*counter)++;
    (*current_index)++;
    // Continue looping as long as the current character matches the next character
  } while (*(char *)(base_ptr + *current_index) == *(char *)(base_ptr + *current_index + 1));

  return 0;
}
