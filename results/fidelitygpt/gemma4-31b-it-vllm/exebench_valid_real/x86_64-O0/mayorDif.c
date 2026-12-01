void find_max_difference(float *array)
{
  float max_diff = 0.0;
  int index = 0;

  while (array[index + 1] != 0.0) {
    float diff = array[index] - array[index + 1];
    if (diff < 0.0) {
      diff = -diff;
    }
    if (max_diff < diff) {
      max_diff = diff;
    }
    index = index + 1;
  }
} //fixed
