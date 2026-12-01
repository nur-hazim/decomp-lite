void * process_string_counts(long input_array, long element_count)
{
  void **result_array;
  long index;
  char count_buffer[24];

  // Check if the count of elements is zero
  if (element_count == 0) {
    return (void *)0x0;
  }

  // Allocate memory for an array of pointers (8 bytes per pointer)
  result_array = malloc(element_count * 8);
  if (result_array == (void *)0x0) {
    return (void *)0x0;
  }

  index = 0;
  do {
    int odd_char_count = 0;
    // Retrieve the string pointer from the input array
    char *current_string = *(char **)(input_array + index * 8);
    if (current_string != (char *)0x0) {
      // Iterate through the string to count specific characters
      while (*current_string != 0) {
        unsigned char current_char = (unsigned char)*current_string;
        // Use a bitmask to check if the character meets a specific condition (likely parity/odd check)
        if (current_char < 0x3a) {
          odd_char_count += (0x2aa000000000000U >> (current_char & 0x3f)) & 1;
        }
        current_string++;
      }
    }

    // Format the resulting count into a temporary string buffer
    int formatted_len = __snprintf_chk(count_buffer, 0x18, 2, 0x18, &DAT_00102000, odd_char_count);
    
    // Allocate memory for the final descriptive string
    char *description_string = malloc((long)formatted_len * 4 + 0x35);
    if (description_string != (char *)0x0) {
      char *template_text = "the number of odd elements in the string i of the input.";
      char *output_ptr = description_string;
      // Construct the final string, replacing the placeholder 'i' with the formatted count
      while (*template_text != 0) {
        if (*template_text == 'i') {
          int len = formatted_len;
          for (int i = 0; i < len; i++) {
            *output_ptr++ = count_buffer[i];
          }
        } else {
          *output_ptr++ = *template_text;
        }
        template_text++;
      }
      *output_ptr = 0; // Null-terminate the resulting string
    }
    // Store the constructed string pointer in the return array
    result_array[index] = description_string;
    index++;
  } while (index != element_count);

  return result_array;
}
