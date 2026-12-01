void merge(int arr[], int temp[], int left, int m, int right, int n)
{
 int i = m;
 int j = right;
 int k = n - 1;

 while (i >= left && j > m && k > 0) {
  if (arr[i] < arr[j]) {
   temp[k] = arr[j];
   j--;
  } else {
   temp[k] = arr[i];
   i--;
  }
  k--;
 }

 if (k > 0) {
  if (i >= left && j > m) {
   temp[k] = arr[j];
   j--;
   k--;
  }

  while (j > m && k > 0) {
   temp[k] = arr[j];
   j--;
   k--;
  }

  if (i >= left && k > 0) {
   temp[k] = arr[i];
   i--;
   k--;
  }

  while (i >= left && k > 0) {
   temp[k] = arr[i];
   i--;
   k--;
  }
 }
}
