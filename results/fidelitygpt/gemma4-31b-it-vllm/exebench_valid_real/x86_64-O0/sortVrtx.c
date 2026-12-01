void bubble_sort(int *array)
{
  int temp;
  bool swapped;
  int i;
  
  do {
    swapped = true;
    for (i = 1; i < 3; i++) {
      if (array[i] < array[i - 1]) {
        temp = array[i];
        array[i] = array[i - 1];
        array[i - 1] = temp;
        swapped = false;
      }
    }
  } while (!swapped);
} //fixed
