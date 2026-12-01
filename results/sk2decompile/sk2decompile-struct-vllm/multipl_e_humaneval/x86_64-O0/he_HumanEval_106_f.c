t_array_long _array_long_create_factorial(long n) {
  t_array_long array;
  long i, fact, j;
  if (n < 1) {
    array.n = 0;
    array.a = NULL;
  } else {
    array.a = (long *)malloc(n * sizeof(long));
    if (array.a == NULL) {
      array.n = 0;
    } else {
      array.n = n;
      for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
          fact = 1;
          for (j = 1; j <= i; j++) {
            fact *= j;
          }
          array.a[i - 1] = fact;
        } else {
          array.a[i - 1] = (i * (i + 1)) / 2;
        }
      }
    }
  }
  return array;
}
