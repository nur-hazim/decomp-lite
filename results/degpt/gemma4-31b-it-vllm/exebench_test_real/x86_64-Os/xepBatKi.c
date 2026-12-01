void selection_sort(long array, int size)
{
  // Outer loop to iterate through each element of the array except the last one
  for (long i = 0; (int)i < size - 1; i++) {
    // Store the current element to be compared
    int min_val = *(int *)(array + i * 4);
    
    // Inner loop to compare the current element with the remaining elements
    for (long j = i; (int)j < size; j++) {
      // Get the value of the element at the current inner loop index
      int current_val = *(int *)(array + j * 4);
      
      // If a smaller element is found, swap it with the current outer loop element
      if (current_val < min_val) {
        *(int *)(array + j * 4) = min_val;
        *(int *)(array + i * 4) = current_val;
        
        // Update the current element value after the swap
        min_val = current_val;
      }
    }
  }
}
