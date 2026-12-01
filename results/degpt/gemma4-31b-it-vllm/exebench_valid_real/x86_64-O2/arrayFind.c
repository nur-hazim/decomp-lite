undefined8 move_to_front(int target_value, int *mru_list, int list_size)
{
  long index = 0;

  // Validate that the array size is at least 1
  if (list_size < 1) {
    return 0xffffffff;
  }

  do {
    // Check if the target value already exists in the array
    if (mru_list[index] == target_value) {
      // If found and not at the first position, shift elements to the left
      if (index != 0) {
        memmove(mru_list, mru_list + 1, index * 4);
      }
      // Move the found value to the front of the array (MRU logic)
      *mru_list = target_value;
      return 0;
    }
    index++;
  } while (index != list_size);

  // Return error/not found if the value was not in the array
  return 0xffffffff;
}
