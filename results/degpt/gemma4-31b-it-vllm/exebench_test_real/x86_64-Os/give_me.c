int allocate_slot(undefined8 unused_param, int *slot_array)
{
  // Iterate through the array up to 1024 elements (0x400)
  for (int i = 0; i < 0x400; i++) {
    // Check if the current slot is empty (equals 0)
    if (slot_array[i] == 0) {
      // Mark the slot as occupied
      slot_array[i] = 1;
      // Return the index of the allocated slot
      return i;
    }
  }
  // Return -1 if no empty slot was found
  return -1;
}
