void * count_odd_digits_and_format(long input_strings, ulong num_strings)
{
  void *results_array;
  char count_buffer[24];
  const char *format_string = "the number of odd elements in the string i of the input.";
  size_t fmt_len = strlen(format_string);

  // Return NULL if the input count is zero
  if (num_strings == 0) {
    return (void *)0x0;
  }

  // Allocate memory for an array of pointers (8 bytes per pointer)
  results_array = malloc(num_strings * 8);
  if (results_array == (void *)0x0) {
    return (void *)0x0;
  }

  // Iterate through each input string pointer in the provided array
  for (ulong i = 0; i < num_strings; i++) {
    long current_str = *(long *)(input_strings + i * 8);
    uint odd_count = 0;

    // Count occurrences of odd digits ('1', '3', '5', '7', '9') in the current string
    if (current_str != 0) {
      for (long char_idx = 0; *(char *)(current_str + char_idx) != '\0'; char_idx++) {
        char current_char = *(char *)(current_str + char_idx);
        if (current_char == '1' || current_char == '3' || current_char == '5' || current_char == '7' || current_char == '9') {
          odd_count++;
        }
      }
    }

    // Convert the odd digit count to a string representation
    int count_str_len = snprintf(count_buffer, 0x18, "%d", (unsigned int)odd_count);
    if (count_str_len < 0) count_str_len = 0;

    // Count how many times the placeholder character 'i' appears in the format string
    long placeholder_count = 0;
    for (size_t fmt_idx = 0; fmt_idx < fmt_len; fmt_idx++) {
      if (format_string[fmt_idx] == 'i') placeholder_count++;
    }

    // Allocate memory for the final formatted string, replacing 'i' with the count string
    void *formatted_str = malloc(count_str_len * placeholder_count + (fmt_len - placeholder_count) + 1);
    if (formatted_str == (void *)0x0) {
      ((void **)results_array)[i] = 0;
    } else {
      long dest_idx = 0;
      // Construct the final string by substituting 'i' with the calculated count
      for (size_t src_idx = 0; src_idx < fmt_len; src_idx++) {
        if (format_string[src_idx] == 'i') {
          for (int buf_idx = 0; buf_idx < count_str_len; buf_idx++) {
            ((char *)formatted_str)[dest_idx++] = count_buffer[buf_idx];
          }
        } else {
          ((char *)formatted_str)[dest_idx++] = format_string[src_idx];
        }
      }
      ((char *)formatted_str)[dest_idx] = 0; // Null-terminate the string
      ((void **)results_array)[i] = formatted_str; // Store the formatted string in the results array
    }
  }

  return results_array;
}
