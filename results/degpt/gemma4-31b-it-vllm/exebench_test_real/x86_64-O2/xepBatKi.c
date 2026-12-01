void selection_sort(int *array, int size)
{
  // Check if the array has more than one element to sort
  if (size > 1) {
    // Outer loop to iterate through each element except the last
    for (int i = 0; i < size - 1; i++) {
      int *current_ptr = &array[i];
      int min_val = *current_ptr; // Store current element value for comparison
      
      // Inner loop to find the minimum element in the remaining unsorted portion
      for (int j = i; j < size; j++) {
        int *search_ptr = &array[j];
        int current_val = *search_ptr;
        
        // If a smaller element is found, swap it with the current position
        if (current_val < min_val) {
          *search_ptr = *current_ptr;
          *current_ptr = current_val;
          min_val = current_val; // Update current minimum value
        }
      }
    }
  }
}
