int get_element(float *data_array, int row, int col)
{
  int stride = *(int *)(data_array + 1);
  return data_array[stride * row + col];
} //fixed
