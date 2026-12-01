int compare_float_arrays(float *array1, float *array2, long length, long unused_param)
{
  int i;

  for (i = 0; i < length; ++i) {
    if (array1[i] != array2[i]) {
      return 0;
    }
  }
  return 1;
} //fixed
