void merge(int *arr, int *temp, int left, int mid, int right, int size)
{
 int i = mid;
 int j = right;
 int k = size - 1;

 while (i >= left && j > mid && k > 0) {
  if (arr[i] < arr[j]) {
   temp[k--] = arr[j--];
  } else {
   temp[k--] = arr[i--];
  }
 }

 if (k > 0) {
  if (i >= left) {
   temp[k--] = arr[i--];
   while (i >= left) {
    temp[k--] = arr[i--];
   }
  } else if (j > mid) {
   temp[k--] = arr[j--];
   while (j > mid) {
    temp[k--] = arr[j--];
   }
  }
 }
}
