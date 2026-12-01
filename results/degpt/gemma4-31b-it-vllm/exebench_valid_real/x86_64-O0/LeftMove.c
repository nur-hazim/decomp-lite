void rotate_right(undefined4 *array)
{
  // Store the last element of the array (index 15)
  undefined4 last_element = array[0xf];

  // Shift elements from index 0 to 14 one position to the right
  for (int i = 0xf; i > 0; i--) {
    array[i] = array[i - 1];
  }

  // Move the original last element to the first position (index 0)
  array[0] = last_element;
}
