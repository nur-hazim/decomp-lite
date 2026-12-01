void insertion_sort(long array, int start_index)
{
  int current_value, compare_value;
  long j, i;

  // Iterate through the array starting from the given index up to 9
  for (i = (long)start_index; (int)i < 9; i++) {
    // Store the current element to be inserted into the sorted portion
    current_value = *(int *)(array + 4 + i * 4);
    
    // Shift elements of the sorted segment to the right to find the insertion point
    for (j = i; (start_index < (int)j && (compare_value = *(int *)(array + j * 4), current_value < compare_value)); j--) {
      *(int *)(array + 4 + j * 4) = compare_value;
      *(int *)(array + j * 4) = current_value;
    }
    // Place the current element in its correct sorted position
    *(int *)(array + ((int)j + 1) * 4) = current_value;
  }
}
