void sort_three_descending(int *array)
{
  int swap_temp;

  do {
    // Compare and swap first and second elements to ensure descending order
    if (array[1] < array[0]) {
      swap_temp = array[0];
      array[0] = array[1];
      array[1] = swap_temp;
    }
    // Compare and swap second and third elements to ensure descending order
    if (array[2] < array[1]) {
      swap_temp = array[1];
      array[1] = array[2];
      array[2] = swap_temp;
    }
    // Repeat until all three elements are sorted in descending order
  } while (array[1] < array[0] || array[2] < array[1]);
}
