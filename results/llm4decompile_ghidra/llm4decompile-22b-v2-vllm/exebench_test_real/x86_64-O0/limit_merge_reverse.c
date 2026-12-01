void merge(int *arr, int *temp, int left, int mid, int right, int size) {
 int i = mid;
 int j = right;
 int k = size - 1;

 while (left <= mid && j > mid && k > 0) {
  if (arr[j] > arr[left]) {
   temp[k--] = arr[j--];
  } else {
   temp[k--] = arr[left--];
  }
 }

 if (k > 0) {
  if (left > mid) {
   while (j > mid && k > 0) {
    temp[k--] = arr[j--];
   }
  } else {
   while (left >= mid && k > 0) {
    temp[k--] = arr[left--];
   }
  }
 }
}
