void sub_116e(int *a, int n)
{
    int i, j, min;

    for (i = 0; i < n - 1; i++) {
 min = a[i];
 for (j = i; j < n; j++) {
     if (a[j] < min) {
  min = a[j];
  a[j] = a[i];
  a[i] = min;
     }
 }
    }
}
