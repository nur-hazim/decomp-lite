void set_value(int *value, int condition, void *unused, int *result)
{
  if (condition > 0) {
    *value = 0;
  }
  *result = *value;
} //fixed
