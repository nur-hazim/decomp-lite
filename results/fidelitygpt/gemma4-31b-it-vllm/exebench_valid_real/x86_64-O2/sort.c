void sort_elements(int *array, uint size)
{
  int i;
  int j;
  int temp;

  for (i = size; i < size + 8; i++) {
    temp = array[i + 1];
    j = i;
    while (size < j && array[j] > temp) {
      array[j + 1] = array[j];
      j = j - 1;
    }
    array[j + 1] = temp;
  }
} //fixed
