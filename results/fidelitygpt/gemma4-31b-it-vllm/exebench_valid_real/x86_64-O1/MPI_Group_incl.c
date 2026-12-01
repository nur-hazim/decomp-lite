void set_value(int value, int count, void *unused, int *result)
{
  if (count > 0) {
    value = 0;
  }
  *result = value;
} //fixed
