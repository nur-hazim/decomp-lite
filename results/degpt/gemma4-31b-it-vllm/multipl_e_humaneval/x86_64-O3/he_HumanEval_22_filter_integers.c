\*
undefined1 [16] filter_matching_elements(int *input_buffer, ulong buffer_size)
{
  long match_count = 0; // Counter for matching elements
  ulong processed_count;
  void *result_array = NULL; // Pointer for allocated memory
  long result_index = 0; // Index for filling the allocated array
  undefined1 return_struct [16]; // Return structure (pointer + size)

  // Return empty structure if input size is zero
  if (buffer_size == 0) {
    return (undefined1 [16]){0};
  }

  // Optimized loop for larger buffers (processing in blocks of 0x38)
  if (buffer_size >= 8) {
    int *block_ptr = input_buffer;
    int *block_end = input_buffer + (buffer_size >> 2) * 0x38;
    do {
      // Check specific offsets for target values to increment match count
      match_count += (*block_ptr == _DAT_00102000);
      match_count += (block_ptr[0xe] == _UNK_00102004);
      match_count += (block_ptr[0x1c] == _UNK_00102008);
      match_count += (block_ptr[0x2a] == _UNK_0010200c);
      block_ptr += 0x38;
    } while (block_ptr != block_end);
    processed_count = buffer_size & 0xfffffffffffffffc; // Calculate remaining elements
  } else {
    processed_count = 0;
  }

  // Handle remaining elements or small buffers
  for (ulong i = processed_count; i < buffer_size; i++) {
    if (input_buffer[i * 0xe] == 2) {
      match_count++;
    }
  }

  // Allocate memory based on the total number of matches found
  if (match_count != 0) {
    result_array = malloc(match_count * 8);
  }

  // Second pass: Extract data from matching elements into the new array
  int *current_element = input_buffer;
  int *buffer_end = input_buffer + buffer_size * 0xe;
  while (current_element != buffer_end) {
    if (*current_element == 2) {
      // Copy 8-byte value from offset +2 of the current element
      *(undefined8 *)((long)result_array + result_index * 8) = *(undefined8 *)(current_element + 2);
      result_index++;
    }
    current_element += 0xe;
  }

  // Pack the resulting pointer and the count into the return structure
  return_struct._0_8_ = result_array;
  return_struct._8_8_ = match_count;
  return return_struct;
}
*\ 
 

undefined1 [16] filter_matching_elements(int *input_buffer, ulong buffer_size)
{
  long match_count = 0;
  ulong processed_count;
  void *result_array = NULL;
  long result_index = 0;
  undefined1 return_struct [16];

  if (buffer_size == 0) {
    return (undefined1 [16]){0};
  }

  if (buffer_size >= 8) {
    int *block_ptr = input_buffer;
    int *block_end = input_buffer + (buffer_size >> 2) * 0x38;
    do {
      match_count += (*block_ptr == _DAT_00102000);
      match_count += (block_ptr[0xe] == _UNK_00102004);
      match_count += (block_ptr[0x1c] == _UNK_00102008);
      match_count += (block_ptr[0x2a] == _UNK_0010200c);
      block_ptr += 0x38;
    } while (block_ptr != block_end);
    processed_count = buffer_size & 0xfffffffffffffffc;
  } else {
    processed_count = 0;
  }

  for (ulong i = processed_count; i < buffer_size; i++) {
    if (input_buffer[i * 0xe] == 2) {
      match_count++;
    }
  }

  if (match_count != 0) {
    result_array = malloc(match_count * 8);
  }

  int *current_element = input_buffer;
  int *buffer_end = input_buffer + buffer_size * 0xe;
  while (current_element != buffer_end) {
    if (*current_element == 2) {
      *(undefined8 *)((long)result_array + result_index * 8) = *(undefined8 *)(current_element + 2);
      result_index++;
    }
    current_element += 0xe;
  }

  return_struct._0_8_ = result_array;
  return_struct._8_8_ = match_count;
  return return_struct;
}
