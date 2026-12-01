int allocate_slot(long slot_array, uint max_slots)
{
  ulong index;

  // Iterate through the array of integers
  for (index = 0; index < max_slots; index++) {
    // Check if the current element is 0 (empty/available)
    if (*(int *)(slot_array + index * 4) == 0) {
      // Mark the element as 1 (occupied/used)
      *(int *)(slot_array + index * 4) = 1;
      // Return the 1-based index of the allocated slot
      return (int)index + 1;
    }
  }
  // Return 0 if no available slot was found
  return 0;
}
