void rotate_right(undefined4 *data_array)
{
  // Store the last element of the range (index 15) to prevent it from being overwritten
  undefined4 last_element = data_array[0xf];

  // Shift elements from index 0-14 one position to the right (indices 1-15)
  memmove(data_array + 1, data_array, 0x3c);

  // Move the original last element to the front of the array (index 0)
  *data_array = last_element;
}
