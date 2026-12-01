void selection_sort(int *array, int size)
{
  // Check if the array has more than one element to sort
  if (size > 1) {
    // Outer loop to iterate through each position in the array
    for (int i = 0; i < param_2 - 1; i++) {
      // Initialize min_val with the current element
      int min_val = param_1[i];
      
      // Inner loop to find the minimum element in the remaining unsorted portion
      for (int j = i; j < param_2; j++) {
        // If a smaller element is found
        if (param_1[j] < min_val) {
          // Update the current position with the smaller value
          param_1[i] = param_1[j];
          min_val = param_1[j];
          // Assign the value back to the current index (maintaining decompiled logic)
          param_1[j] = min_val; 
        }
      }
    }
  }
}
