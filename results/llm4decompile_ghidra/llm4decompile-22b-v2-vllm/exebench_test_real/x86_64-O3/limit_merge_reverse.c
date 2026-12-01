void merge(int arr[], int temp[], int left, int m, int right, int n)
{
 int i = m;
 int j = right;
 int k = n - 1;

 while (i >= left && j > m && k > 0) {
  if (arr[i] < arr[j]) {
   temp[k--] = arr[j--];
  } else {
   temp[k--] = arr[i--];
  }
 }

 if (k > 0) {
  if (i >= left && j > m) {
   temp[k--] = arr[j--];
   while (j > m) {
    temp[k--] = arr[j--];
   }
  } else if (i >= left) {
   temp[k--] = arr[i--];
   while (i >= left) {
    temp[k--] = arr[i--];
   }
  }
 }
}
