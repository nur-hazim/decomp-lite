bool compare_float_arrays(float *array1, float *array2, size_t rows, size_t cols)
{
  size_t index;
  size_t total_elements = rows * cols;

  if (total_elements == 0) {
    return true;
  }

  for (index = 0; index < total_elements; ++index) {
    if (array1[index] != array2[index]) {
      return false;
    }
  }
  return true;
} //fixed
