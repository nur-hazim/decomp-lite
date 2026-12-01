void update_binary_array(long array_ptr, int array_size)
{
  // Iterate through the array of integers
  for (long index = 0; index < array_size; index++) {
    // Access the integer at the current index (4 bytes per element)
    int current_value = *(int *)(array_ptr + index * 4);

    // If the element is 0, set it to 1 and exit the function immediately
    if (current_value == 0) {
      *(int *)(array_ptr + index * 4) = 1;
      return;
    }

    // If the element is 1, flip it to 0 and continue searching
    if (current_value == 1) {
      *(int *)(array_ptr + index * 4) = 0;
    }
  }
}
