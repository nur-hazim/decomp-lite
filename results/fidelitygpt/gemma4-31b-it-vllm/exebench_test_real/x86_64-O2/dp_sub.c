void calculate_increasing_subsequences(int *sequence, int *counts, int length)
{
  int i;
  int j;

  if (length > 1) {
    for (i = 1; i < length; ++i) {
      for (j = i - 1; j >= 0; --j) {
        if ((sequence[j] < sequence[i]) && (counts[j] >= counts[i])) {
          counts[i] = counts[j] + 1; //fixed
        }
      }
    }
  }
} //fixed
