int allocate_slot(undefined8 unused_param, long slot_array)
{
  // Iterate through an array of 1024 integers (0x3ff + 1)
  for (int index = 0; index <= 0x3ff; ++index) {
    // Check if the current slot is empty (value is 0)
    if (*(int *)(slot_array + (long)index * 4) == 0) {
      // Mark the slot as occupied by setting it to 1
      *(undefined4 *)(slot_array + (long)index * 4) = 1;
      // Return the index of the allocated slot
      return index;
    }
  }
  // Return -1 if no empty slot was found
  return -1;
}
