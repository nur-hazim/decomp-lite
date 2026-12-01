\*
undefined1 [16] filter_elements_by_type(int *input_array, long array_length)
{
  undefined1 result_struct [16];
  // Calculate the end address of the array based on element size 0xe (14 bytes)
  int *array_end = input_array + array_length * 0xe;
  long match_count = 0;
  void *filtered_data;

  // Return empty result if input length is zero
  if (array_length == 0) {
    return ZEXT816(0) << 0x40;
  }

  // First pass: Count elements where the first field equals 2
  for (int *current_element = input_array; current_element != array_end; current_element += 0xe) {
    if (*current_element == 2) match_count++;
  }

  // Allocate memory for the filtered results (8 bytes per element)
  filtered_data = (match_count != 0) ? malloc(match_count * 8) : (void *)0x0;

  long result_index = 0;
  // Second pass: Extract 8-byte values from offset +2 for matching elements
  for (int *current_element = input_array; current_element != array_end; current_element += 0xe) {
    if (*current_element == 2) {
      *(undefined8 *)((long)filtered_data + result_index * 8) = *(undefined8 *)(current_element + 2);
      result_index++;
    }
  }

  // Pack the pointer to the allocated array and the count into the return structure
  result_struct._0_8_ = filtered_data;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_elements_by_type(int *input_array, long array_length)
{
  undefined1 result_struct [16];
  int *array_end = input_array + array_length * 0xe;
  long match_count = 0;
  void *filtered_data;

  if (array_length == 0) {
    return ZEXT816(0) << 0x40;
  }

  for (int *current_element = input_array; current_element != array_end; current_element += 0xe) {
    if (*current_element == 2) match_count++;
  }

  filtered_data = (match_count != 0) ? malloc(match_count * 8) : (void *)0x0;

  long result_index = 0;
  for (int *current_element = input_array; current_element != array_end; current_element += 0xe) {
    if (*current_element == 2) {
      *(undefined8 *)((long)filtered_data + result_index * 8) = *(undefined8 *)(current_element + 2);
      result_index++;
    }
  }

  result_struct._0_8_ = filtered_data;
  result_struct._8_8_ = match_count;
  return result_struct;
}
