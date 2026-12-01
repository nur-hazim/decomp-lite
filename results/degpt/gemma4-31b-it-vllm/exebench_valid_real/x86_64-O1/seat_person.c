undefined8 find_and_occupy_slot(int *slot_array)
{
  // Iterate through the first 96 elements of the integer array
  for (int index = 0; index < 96; index++) {
    // Check if the current element is zero (empty slot)
    if (slot_array[index] == 0) {
      // Mark the slot as occupied by setting it to 1
      slot_array[index] = 1;
      // Return 1 to indicate a slot was successfully found and filled
      return 1;
    }
  }
  // Return 0 if no empty slots were found in the array
  return 0;
}
