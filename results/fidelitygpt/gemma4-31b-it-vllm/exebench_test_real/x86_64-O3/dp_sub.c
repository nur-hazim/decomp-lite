void calculate_increasing_subsequences(int *values, int *counts, int length)
{
  int i;
  int j;

  if (length > 1) {
    for (i = 0; i < length - 1; i++) {
      for (j = i; j >= 0; j--) {
        if (values[j] < values[i + 1]) {
          if (counts[i + 1] <= counts[j]) {
            counts[i + 1] = counts[j] + 1;
          }
        }
      }
    }
  }
} //fixed
