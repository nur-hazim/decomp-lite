void convert_to_index(double value, int *whole_part, int *fractional_part)
{
  if (0.0 <= value) {
    *whole_part = (int)value;
    *fractional_part = (int)(0.0 + (value - (double)*whole_part) * 100.0);
    if (*fractional_part == 60) {
      *whole_part = *whole_part + 1;
      *fractional_part = 0;
    }
  }
  else {
    *whole_part = -1;
    *fractional_part = -1;
  }
} //fixed
