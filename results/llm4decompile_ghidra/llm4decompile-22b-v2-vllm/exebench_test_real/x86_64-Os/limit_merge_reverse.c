void merge(int arr[], int temp[], int left, int m, int right, int rightEnd)
{
 int i, j, k;

 i = m;
 j = right;
 k = rightEnd;

 while (i >= left && j > m && k > 0)
 {
  if (arr[i] < arr[j])
  {
   temp[k - 1] = arr[j];
   j--;
  }
  else
  {
   temp[k - 1] = arr[i];
   i--;
  }
  k--;
 }

 if (k > 0)
 {
  if (j > m)
  {
   while (j > m && k > 0)
   {
    temp[k - 1] = arr[j];
    k--;
    j--;
   }
  }
  else
  {
   while (i >= left && k > 0)
   {
    temp[k - 1] = arr[i];
    k--;
    i--;
   }
  }
 }
}
