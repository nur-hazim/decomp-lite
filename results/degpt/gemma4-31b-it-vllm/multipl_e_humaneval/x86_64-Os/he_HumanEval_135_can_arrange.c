ulong find_first_decreasing_element(long array_base, ulong array_size)
{
  // Iterate backwards through the array to find the first element 
  // that is strictly greater than the element following it
  while (array_size > 1 && *(long *)(array_base - 8 + (array_size - 1) * 8) <= *(long *)(array_base + (array_size - 1) * 8)) {
    array_size--;
  }

  // Return the index of the found element, or -1 (0xffffffffffffffff) if no such element exists
  return array_size > 0 ? array_size - 1 : 0xffffffffffffffff;
}
