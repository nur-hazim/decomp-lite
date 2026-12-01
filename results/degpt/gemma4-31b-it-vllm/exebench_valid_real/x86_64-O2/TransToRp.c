void copy_and_extract_elements(undefined8 *source_array, undefined8 *dest_array, undefined8 *extract_array)
{
  int index;
  // Copy 3 sets of 3 elements from param_1 to param_2, skipping every 4th element in param_1
  for (index = 0; index < 3; index++) {
    dest_array[index * 3] = source_array[index * 4];
    dest_array[index * 3 + 1] = source_array[index * 4 + 1];
    dest_array[index * 3 + 2] = source_array[index * 4 + 2];
  }
  
  // Extract specific remaining elements from param_1 into param_3
  *extract_array = source_array[12];
  extract_array[1] = source_array[15]; 
  extract_array[2] = source_array[18]; 
}
