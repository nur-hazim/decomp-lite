int get_element(float *data_array, int row, int col)
{
  int index = (int)data_array[1] * row + col;
  return ((int *)data_array)[index + 1]; //fixed
}
