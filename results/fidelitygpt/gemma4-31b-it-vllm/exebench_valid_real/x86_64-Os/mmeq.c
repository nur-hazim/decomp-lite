bool compare_float_arrays(float *array1, float *array2, size_t length, size_t offset)
{
  size_t i = 0;
  do {
    if (length * offset - i == 0) {
      return true;
    }
    if (array1[i] != array2[i - 1]) {
      break;
    }
    i++;
  } while (i < length * offset);
  return false;
} //fixed
