void calculate_prefix_sums(int *output_array, int element_count, long input_array)
{
  int running_sum = 0; // Initialize running sum/accumulator
  
  // Iterate through the input array based on the provided count (param_2)
  for (int index = 0; index < element_count; index++) {
    // Store the current accumulated value into the output pointer
    *output_array = running_sum;
    
    // Add the value from the source array (param_3) to the accumulator
    // Casts param_3 to an int pointer and offsets by 4 bytes per element
    running_sum += *(int *)(input_array + index * 4);
  }
}
