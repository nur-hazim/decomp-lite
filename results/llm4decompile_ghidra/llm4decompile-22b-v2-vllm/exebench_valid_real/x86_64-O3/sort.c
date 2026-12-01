void insertion_sort(int *arr, int start)
{
 int i, j, key;

 for (j = start + 1; j < 9; j++)
 {
  key = arr[j];
  i = j - 1;

  while ((i >= start) && (arr[i] > key))
  {
   arr[i + 1] = arr[i];
   i = i - 1;
  }

  arr[i + 1] = key;
 }
}
