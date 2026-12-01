void bubble_sort_three(long data_ptr)
{
  int *numbers = (int *)data_ptr; // Cast input parameter to an integer pointer
  bool has_swapped;
  int index;

  do {
    has_swapped = false; // Reset swap flag for each pass
    // Iterate through the first 3 elements of the array
    for (index = 1; index < 3; index++) {
      // Compare adjacent elements
      if (numbers[index] < numbers[index - 1]) {
        // Swap elements if they are in the wrong order
        int swap_temp = numbers[index];
        numbers[index] = numbers[index - 1];
        numbers[index - 1] = swap_temp;
        has_swapped = true; // Mark that a swap occurred
      }
    }
  } while (has_swapped); // Repeat until the array is sorted (Bubble Sort)
}
