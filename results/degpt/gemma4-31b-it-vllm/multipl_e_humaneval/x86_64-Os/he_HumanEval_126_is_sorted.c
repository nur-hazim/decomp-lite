undefined8 is_sorted(long array, ulong size)
{
  ulong index = 0;

  // If the array size is 1 or less, it is considered sorted/valid
  if (size <= 1) {
    return 1;
  }

  while (true) {
    // Get the current element from the array
    long current_val = *(long *)(array + index * 8);
    ulong next_index = index + 1;

    // Check if the next element is smaller (unsorted) 
    // or if the current and next elements are equal while not at the end
    if ((*(long *)(array + next_index * 8) < current_val) ||
        (index + 2 < size && current_val == *(long *)(array + 8 + next_index * 8))) {
      break;
    }

    // Move to the next index
    index = next_index;
    
    // If the end of the array is reached without breaking, return success
    if (next_index >= size - 1) {
      return 1;
    }
  }

  // Return failure if the loop was broken (unsorted or invalid sequence)
  return 0;
}
