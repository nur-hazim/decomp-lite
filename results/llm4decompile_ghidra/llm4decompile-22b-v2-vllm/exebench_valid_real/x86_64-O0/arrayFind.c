int insert_sorted(int *arr, int size, int val)
{
 int i, j;

 for (i = 0; i < size; i++)
 {
  if (arr[i] == val)
  {
   for (j = i; j > 0; j--)
   {
    arr[j] = arr[j - 1];
   }
   arr[0] = val;
   return 0;
  }
 }
 return -1;
}
