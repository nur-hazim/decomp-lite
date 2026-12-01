bool update_threshold(int *current_value, int new_threshold)
{
  if (*current_value <= new_threshold) {
    return false;
  }
  *current_value = new_threshold;
  return true;
} //fixed
