void find_min_max(int *max_val, int *min_val, int array_size, int *array)
{
  int current_element;

  // Initialize min and max with the first element of the array
  current_element = *array;
  *min_val = current_element; // param_2 stores the minimum value
  *max_val = current_element; // param_1 stores the maximum value

  // Iterate through the array if the size (param_3) is greater than 0
  if (0 < array_size) {
    do {
      current_element = *array;
      
      // Update minimum value if current element is smaller
      if (current_element < *min_val) {
        *min_val = current_element;
      }
      
      // Update maximum value if current element is larger
      if (current_element > *max_val) {
        *max_val = current_element;
      }
      
      array++; // Move to the next element in the array
    } while (array_size-- > 0); // Continue until all elements are processed
  }
}
