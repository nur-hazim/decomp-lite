void calculate_difference(int *val1, int *val2, unsigned int *result)
{
  int high1 = val1[1];
  int high2 = val2[1];
  int low1 = val1[0];
  int low2 = val2[0];
  int diff_low = low1 - low2;

  result[0] = diff_low & 0x7fffffff;
  result[1] = ((diff_low >> 31) + (high1 - high2)) & 0x7fffffff;
} //fixed
