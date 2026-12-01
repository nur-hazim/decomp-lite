bool update_min_value(int *min_val, int current_val)
{
  bool is_updated;
  
  is_updated = current_val < *min_val;
  if (is_updated) {
    *min_val = current_val;
  }
  return is_updated;
} //fixed
