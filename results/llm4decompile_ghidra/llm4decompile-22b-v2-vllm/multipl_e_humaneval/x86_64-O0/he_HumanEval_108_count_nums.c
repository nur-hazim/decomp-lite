size_t
FUN_001010f9 (long long *arr, size_t len)
{
  size_t ret = 0;
  for (size_t i = 0; i < len; i++)
    {
      if (arr[i] > 0)
        ret++;
      else if (arr[i] < 0)
        {
          long long tmp = -arr[i];
          long long sum = 0;
          while (tmp)
            {
              sum += tmp % 10;
              tmp /= 10;
            }
          while (tmp > 9)
            tmp /= 10;
          if (sum - 2 * tmp > 0)
            ret++;
        }
    }
  return ret;
}
