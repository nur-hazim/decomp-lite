int clamp_min(int min_val, int current_val, int default_val, int *out_val)
{
  if (current_val < min_val) {
    *out_val = 0;
    current_val = min_val;
  }
  else {
    *out_val = default_val;
  }
  return current_val;
} //fixed
