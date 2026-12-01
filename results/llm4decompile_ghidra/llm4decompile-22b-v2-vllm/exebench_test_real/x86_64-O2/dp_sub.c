void
count_smaller_after (int *nums, int *counts, int numsSize)
{
  for (int i = 0; i < numsSize - 1; i++)
    for (int j = i - 1; j >= 0; j--)
      if (nums[i] > nums[j] && counts[i] >= counts[j])
        counts[i] = counts[j] + 1;
}
