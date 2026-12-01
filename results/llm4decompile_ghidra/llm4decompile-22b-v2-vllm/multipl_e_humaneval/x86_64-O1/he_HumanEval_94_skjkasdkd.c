size_t
digital_root (size_t n)
{
  size_t root = 0;
  size_t add = 0;
  size_t i = 0;
  size_t max = 0;
  size_t num = 0;
  size_t *nums = NULL;

  nums = (size_t *) &n;

  for (i = 0; i < num; i++)
    {
      if (nums[i] > 1)
        {
          if (nums[i] == 2 || nums[i] == 3)
            {
              if (max == 0 || nums[i] > max)
                max = nums[i];
            }
          else if (nums[i] % 2 != 0 && nums[i] % 3 != 0)
            {
              if (nums[i] < 25)
                {
                  if (max == 0 || nums[i] > max)
                    max = nums[i];
                }
              else if (nums[i] % 5 != 0 && nums[i] % 7 != 0)
                {
                  size_t j = 5;
                  size_t k = 0;
                  size_t l = 0;

                  for (;;)
                    {
                      k = j * j;
                      l = k - nums[i];

                      if (l == 0)
                        break;
                      else if (k > nums[i])
                        {
                          if (nums[i] % j != 0)
                            {
                              j += 2;
                              k = j * j;
                              l = k - nums[i];

                              if (l == 0)
                                break;
                              else if (k > nums[i])
                                {
                                  if (nums[i] % j != 0)
                                    {
                                      if (max == 0 || nums[i] > max)
                                        max = nums[i];

                                      break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

  while (max > 0)
    {
      add += max % 10;
      max /= 10;
    }

  root = add;

  return root;
}
