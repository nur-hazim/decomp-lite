int clamp_min(int value, int min, int default_val, int *out_default) //fixed
{
  if (value < min) {
    *out_default = default_val;
    return min;
  }
  *out_default = 0;
  return value;
} //fixed
