void
sort3(int *a)
{
    int i, j, t;

    do {
 for (i = 0; i < 3; i++) {
     for (j = i + 1; j < 3; j++) {
  if (a[i] > a[j]) {
      t = a[i];
      a[i] = a[j];
      a[j] = t;
  }
     }
 }
    } while (a[0] > a[1] || a[1] > a[2]);
}
