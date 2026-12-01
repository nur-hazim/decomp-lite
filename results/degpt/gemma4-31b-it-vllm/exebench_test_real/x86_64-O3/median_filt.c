void sort_first_eight(float *input_array)
{
  float sorted_elements[8]; // Array to store sorted elements
  uint index;
  float current_value;

  index = 0;
  // Process the first 8 elements of the input array
  while (index < 8) {
    current_value = *input_array; // Get current element from input
    if (index == 0) {
      sorted_elements[0] = current_value; // Initialize first element of sorted array
    } else {
      uint i = index;
      // Insertion sort: shift elements to the right to find the correct position
      while (i > 0 && sorted_elements[i - 1] > current_value) {
        sorted_elements[i] = sorted_elements[i - 1];
        i--;
      }
      sorted_elements[i] = current_value; // Insert the element into its sorted position
    }
    input_array++; // Move to next input element
    index++;   // Increment loop counter
  }
}
