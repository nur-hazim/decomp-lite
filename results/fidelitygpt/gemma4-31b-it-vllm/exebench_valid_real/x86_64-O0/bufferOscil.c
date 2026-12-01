void adjust_value(float offset, float *value, void *unused, int range)
{
  while ((float)range < *value) {
    *value = *value - (float)range;
  }
  while (*value < 0.0f) {
    *value = (float)range + *value;
  }
  *value = *value + offset;
} //fixed
