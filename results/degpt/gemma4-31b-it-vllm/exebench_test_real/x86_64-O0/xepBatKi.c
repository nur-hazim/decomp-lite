void selection_sort(long array_ptr, int array_size)
{
  int current_idx, scan_idx, swap_temp;
  int *numbers = (int *)array_ptr; // Cast the base address to an integer pointer

  // Outer loop to iterate through each element of the array
  for (current_idx = 0; current_idx < array_size - 1; current_idx++) {
    // Inner loop to compare the current element with the remaining elements
    for (scan_idx = current_idx + 1; scan_idx < array_size; scan_idx++) {
      // If a smaller element is found, swap it with the current element
      if (numbers[scan_idx] < numbers[current_idx]) {
        swap_temp = numbers[current_idx];
        numbers[current_idx] = numbers[scan_idx];
        numbers[scan_idx] = swap_temp;
      }
    }
  }
}
