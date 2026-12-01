int allocate_slot(undefined8 unused, int *slot_array)
{
  // Iterate through the first 1024 elements of the array
  for (int i = 0; i < 0x400; i++) {
    // Check if the current slot is empty (0)
    if (slot_array[i] == 0) {
      // Mark the slot as occupied (1)
      slot_array[i] = 1;
      // Return the index of the allocated slot
      return i;
    }
  }
  // Return -1 if no empty slots were found
  return -1;
}
