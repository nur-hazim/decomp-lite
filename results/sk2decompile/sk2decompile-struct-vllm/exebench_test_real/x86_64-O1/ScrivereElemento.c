void _set_int_array(int value, unsigned int *array, int row, int col) {
  int index;
  index = row * ((int *)array)[1] + col;
  ((int *)array)[index] = value;
}
