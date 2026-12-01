long countSeven(long n) {
  long i = 0;
  long count = 0;
  long temp = 0;
  for (i = 0; i < n; i++) {
    if (i % 11 == 0 || i % 13 == 0) {
      temp = i;
      while (temp > 0) {
        if (temp % 10 == 7) {
          count++;
        }
        temp /= 10;
      }
    }
  }
  return count;
}
