void
count_smaller_after (int *nums, int *counts, int numsSize)
{
  int i, j;
  for (i = 0; i < numsSize - 1; i++)
    for (j = i - 1; j >= 0; j--)
      if (nums[j] < nums[i + 1] && counts[i] >= counts[j])
        counts[i + 1] = counts[j] + 1;
}
