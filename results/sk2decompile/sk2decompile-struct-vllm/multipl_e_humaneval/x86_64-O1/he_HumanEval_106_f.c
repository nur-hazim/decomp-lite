PascalRow _pascal_row(long n) {
  PascalRow row;
  long i, fact;
  if (n < 1) {
    row.size = 0;
    row.row = NULL;
  } else {
    row.row = (long *)malloc(n * sizeof(long));
    if (!row.row) {
      row.size = 0;
    } else {
      row.size = n;
      for (i = 1; i <= n; i++) {
        if (i % 2) {
          row.row[i - 1] = i * (i + 1) / 2;
        } else {
          long fact = 1;
          for (long j = 1; j <= i; j++) {
            fact *= j;
          }
          row.row[i - 1] = fact;
        }
      }
    }
  }
  return row;
}
