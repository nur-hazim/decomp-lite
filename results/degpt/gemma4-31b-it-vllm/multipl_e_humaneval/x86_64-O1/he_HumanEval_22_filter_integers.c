\*
undefined1 [16] filter_struct_elements(int *input_buffer, long element_count)
{
  void *result_array = NULL;
  long match_count = 0; // Counter for elements matching criteria
  long result_index = 0; // Index for the destination buffer
  undefined1 return_struct [16];

  if (element_count != 0) {
    int *current_ptr = input_buffer;
    // First pass: Count occurrences where the first element of the struct is 2
    do {
      match_count += (*current_ptr == 2);
      current_ptr += 0xe; // Advance by struct size (14 bytes)
    } while (current_ptr != input_buffer + element_count * 0xe);

    // Allocate memory based on the count of matching elements
    if (match_count != 0) {
      result_array = malloc(match_count * 8);
    }

    int *end_ptr = input_buffer + element_count * 0xe;
    // Second pass: Extract 8-byte values from matching structs into the new buffer
    do {
      if (*input_buffer == 2) {
        // Copy 8 bytes starting from offset 2 of the current struct
        *(undefined8 *)((long)result_array + result_index * 8) = *(undefined8 *)(input_buffer + 2);
        result_index++;
      }
      input_buffer += 0xe; // Advance by struct size (14 bytes)
    } while (input_buffer != end_ptr);
  }

  // Return a structure containing the pointer to the allocated array and the count
  return_struct._0_8_ = result_array;
  return_struct._8_8_ = match_count;
  return return_struct;
}
*\ 
 

undefined1 [16] filter_struct_elements(int *input_buffer, long element_count)
{
  void *result_array = NULL;
  long match_count = 0;
  long result_index = 0;
  undefined1 return_struct [16];

  if (element_count != 0) {
    int *current_ptr = input_buffer;
    do {
      match_count += (*current_ptr == 2);
      current_ptr += 0xe;
    } while (current_ptr != input_buffer + element_count * 0xe);

    if (match_count != 0) {
      result_array = malloc(match_count * 8);
    }

    int *end_ptr = input_buffer + element_count * 0xe;
    do {
      if (*input_buffer == 2) {
        *(undefined8 *)((long)result_array + result_index * 8) = *(undefined8 *)(input_buffer + 2);
        result_index++;
      }
      input_buffer += 0xe;
    } while (input_buffer != end_ptr);
  }

  return_struct._0_8_ = result_array;
  return_struct._8_8_ = match_count;
  return return_struct;
}
