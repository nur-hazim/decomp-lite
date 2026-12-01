\*
undefined1 [16] filter_elements_by_value(long param_1, ulong array_size)
{
  undefined1 result_pair [16];
  undefined8 match_count = 0; // Counter for elements matching criteria
  undefined8 filtered_list = 0; // Pointer to allocated memory
  undefined8 filtered_index = 0; // Index for the new array

  // First pass: Count how many elements have a value of 2 at the start of the struct (offset 0)
  for (undefined8 i = 0; i < array_size; i++) {
    if (*(int *)(i * 0x38 + input_array) == 2) {
      match_count++;
    }
  }

  // Allocate memory for the filtered list (local_40 * 8 bytes)
  if (match_count != 0) {
    filtered_list = malloc(match_count << 3);
  }

  // Second pass: Extract the 8-byte value at offset 8 from matching elements
  for (undefined8 i = 0; i < array_size; i++) {
    if (*(int *)(i * 0x38 + input_array) == 2) {
      *(undefined8 *)(filtered_list + filtered_index * 8) = *(undefined8 *)(input_array + i * 0x38 + 8);
      filtered_index++;
    }
  }

  // Return a structure/pair containing the pointer to the new array and the count
  result_pair._0_8_ = filtered_list;
  result_pair._8_8_ = match_count;
  return result_pair;
}
*\ 
 

undefined1 [16] filter_elements_by_value(long input_array, ulong array_size)
{
  undefined1 result_pair [16];
  undefined8 match_count = 0;
  undefined8 filtered_list = 0;
  undefined8 filtered_index = 0;

  for (undefined8 i = 0; i < array_size; i++) {
    if (*(int *)(i * 0x38 + input_array) == 2) {
      match_count++;
    }
  }

  if (match_count != 0) {
    filtered_list = malloc(match_count << 3);
  }

  for (undefined8 i = 0; i < array_size; i++) {
    if (*(int *)(i * 0x38 + input_array) == 2) {
      *(undefined8 *)(filtered_list + filtered_index * 8) = *(undefined8 *)(input_array + i * 0x38 + 8);
      filtered_index++;
    }
  }

  result_pair._0_8_ = filtered_list;
  result_pair._8_8_ = match_count;
  return result_pair;
}
