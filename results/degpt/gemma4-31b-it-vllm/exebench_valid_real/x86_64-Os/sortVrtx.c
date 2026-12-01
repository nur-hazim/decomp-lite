void sort_three_elements(int *array)
{
  int swap_temp;

  do {
    while (true) {
      // Ensure the first element is greater than or equal to the second
      if (array[1] < array[0]) {
        swap_temp = array[0];
        array[0] = array[1];
        array[1] = swap_temp;
      }
      // Exit loop if the second element is less than or equal to the third
      if (array[1] <= array[2]) break;
      
      // Swap second and third elements to maintain order
      swap_temp = array[2];
      array[2] = array[1];
      array[1] = swap_temp;
    }
  } while (array[1] < array[0]); // Repeat until the first two elements are sorted
}
