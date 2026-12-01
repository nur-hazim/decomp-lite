void rotate_right(undefined4 *array)
{
  // Store the last element of the array
  undefined4 last_element = array[0xf];

  // Shift all elements one position to the right
  for (int i = 0xf; i > 0; i--) {
    array[i] = array[i - 1];
  }

  // Move the original last element to the first position
  array[0] = last_element;
}
