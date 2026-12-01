void find_min_max(int *max_val, int *min_val, int array_size, int *array_ptr)
{
  int current_element;

  // Initialize min and max with the first element of the array
  current_element = *array_ptr;
  *min_val = current_element; // param_2 stores the minimum value
  *max_val = current_element; // param_1 stores the maximum value

  // Process the array if the size (param_3) is greater than 0
  if (0 < array_size) {
    do {
      current_element = *array_ptr; // Get current element

      // Update minimum value if current element is smaller
      if (current_element < *min_val) {
        *min_val = current_element;
      }

      // Update maximum value if current element is larger
      if (current_element > *max_val) {
        *max_val = current_element;
      }

      // Move to the next element in the array
      array_ptr = array_ptr + 1;
    } while (array_ptr < array_ptr + array_size); 
  }
}
