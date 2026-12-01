 void
set_int_value(int value, int min, int max, int *result)
{
  if (value < min)
    value = 0;
  *result = value;
}
