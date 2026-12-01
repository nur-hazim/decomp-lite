int check_value(int value, int threshold, void *unused, int *result)
{
  if (threshold < 1) {
    *result = value;
  }
  else {
    *result = 0;
  }
  return 0; //fixed
}
