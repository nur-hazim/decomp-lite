void rotate_right_array(undefined4 *array)
{
  // Store the last element of the range (index 15) to prevent it from being overwritten
  undefined4 last_element = array[0xf];

  // Shift the first 15 elements (0x3c bytes) one position to the right
  memmove(array + 1, array, 0x3c);

  // Move the original last element to the first position (rotate right)
  *array = last_element;
}
