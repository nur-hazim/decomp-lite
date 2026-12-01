void sort_three_elements(int *arr)
{
  if (arr[1] < arr[0]) {
    int temp = arr[0];
    arr[0] = arr[1];
    arr[1] = temp;
  }
  if (arr[2] < arr[1]) {
    int temp = arr[1];
    arr[1] = arr[2];
    arr[2] = temp;
  }
  if (arr[1] < arr[0]) {
    int temp = arr[0];
    arr[0] = arr[1];
    arr[1] = temp;
  }
} //fixed
