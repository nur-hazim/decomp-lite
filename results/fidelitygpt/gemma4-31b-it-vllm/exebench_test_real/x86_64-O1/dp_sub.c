void calculate_lis_lengths(int *arr, int *dp, int n)
{
  int i;
  int j;

  if (n < 2) {
    return;
  }

  for (i = 1; i < n; i++) {
    for (j = i - 1; j >= 0; j--) {
      if (arr[j] < arr[i]) {
        if (dp[i] <= dp[j]) {
          dp[i] = dp[j] + 1;
        }
      }
    }
  }
} //fixed
