long find_first_decreasing_index(long array, ulong size)
{
  // Ensure the size is at least 2 to allow for comparison
  if (size < 2) {
    return -1;
  }

  // Start scanning from the end of the array
  long index = size - 1;
  
  // Iterate backwards while elements are in non-decreasing order
  // Compares element at index (lVar1 - 1) with element at index (lVar1)
  while (index > 0 && *(long *)(array - 8 + index * 8) <= *(long *)(array + index * 8)) {
    index--;
  }

  // Return the index where the order breaks, or -1 if no such point exists
  return index > 0 ? index : -1;
}
