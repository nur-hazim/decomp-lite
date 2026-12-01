void copy_and_extract_data(undefined8 *source_buffer, undefined8 *destination_buffer, undefined8 *extracted_elements)
{
  int index;
  // Iterate through three sets of data
  for (index = 0; index < 3; index++) {
    // Copy 3 elements from param_1 (offset by 4) to param_2 (offset by 3)
    destination_buffer[index * 3] = source_buffer[index * 4];
    destination_buffer[index * 3 + 1] = source_buffer[index * 4 + 1];
    destination_buffer[index * 3 + 2] = source_buffer[index * 4 + 2];
  }
  // Extract the 4th element of each group from param_1 into param_3
  *extracted_elements = source_buffer[3];      // First group's 4th element
  extracted_elements[1] = source_buffer[7];    // Second group's 4th element
  extracted_elements[2] = source_buffer[0xb];  // Third group's 4th element
}
