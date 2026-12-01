void selection_sort(int *array, int size)
{
  // Check if the array has more than one element to sort
  if (size > 1) {
    // Outer loop to iterate through each element of the array
    for (int i = 0; i < size - 1; i++) {
      // Inner loop to find the minimum element in the remaining unsorted portion
      for (int j = i; j < size; j++) {
        // If a smaller element is found, swap it with the current position i
        if (array[j] < array[i]) {
          int temp = array[j];
          array[j] = array[i];
          array[i] = temp;
        }
      }
    }
  }
}
