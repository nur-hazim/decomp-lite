unsigned long *_get_triangle_numbers(unsigned long n) {
  unsigned long *triangle_numbers;
  unsigned long i, j, factorial;
  if (n < 1) return NULL;
  triangle_numbers = (unsigned long *)malloc(n * sizeof(unsigned long));
  if (!triangle_numbers) return NULL;
  for (i = 1; i <= n; i++) {
    if (i % 2) {
      triangle_numbers[i - 1] = i * (i + 1) / 2;
    } else {
      factorial = 1;
      for (j = 1; j <= i; j++) factorial *= j;
      triangle_numbers[i - 1] = factorial;
    }
  }
  triangle_numbers[n] = n;
  return triangle_numbers;
}
