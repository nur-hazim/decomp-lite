void process_input_flags(int *input_values, undefined1 (*output_buffer)[16])
{
  // Extract input values from the integer array
  int val1 = input_values[0];
  int val2 = input_values[1];
  int val3 = input_values[2];
  int val4 = input_values[3];

  // Determine the minimum and maximum of the first two elements
  int min_val1_val2 = (val1 < val2) ? val1 : val2;
  int max_val1_val2 = (val1 < val2) ? val2 : val1;

  // Initialize the output buffer to zero
  *output_buffer = (undefined1 [16])0x0;

  // Set flag at offset 4 if the first element is less than or equal to the second
  if (val1 <= val2) {
    *(undefined4 *)(*output_buffer + 4) = 1;
  }

  // Compare the third element against the maximum of the first two
  if (val3 <= max_val1_val2) {
    // Set flag at offset 8 if the third element equals the max of the first two
    if (val3 == max_val1_val2) {
      *(undefined4 *)(*output_buffer + 8) = 1;
    }
    // Compare the fourth element against the max of the first two
    if (val4 <= max_val1_val2) {
      // Set flag at offset 0xc if the fourth element equals the max of the first two
      if (val4 == max_val1_val2) {
        *(undefined4 *)(*output_buffer + 0xc) = 1;
      }
    } else {
      // Reset buffer and set flag at offset 0xc if fourth element exceeds max_1_2
      *output_buffer = (undefined1 [16])0x0;
      *(undefined4 *)(*output_buffer + 0xc) = 1;
    }
  } else {
    // Set flag at offset 8 if the third element exceeds the max of the first two
    *(undefined4 *)(*output_buffer + 8) = 1;
    // Compare the fourth element against the third element
    if (val4 <= val3) {
      // Set flag at offset 0xc if the fourth element equals the third
      if (val4 == val3) {
        *(undefined4 *)(*output_buffer + 0xc) = 1;
      }
    } else {
      // Reset buffer and set flag at offset 0xc if fourth element exceeds third
      *output_buffer = (undefined1 [16])0x0;
      *(undefined4 *)(*output_buffer + 0xc) = 1;
    }
  }
}
