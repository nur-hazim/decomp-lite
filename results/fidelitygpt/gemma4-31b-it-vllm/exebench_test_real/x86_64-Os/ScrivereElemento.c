void set_element(int value, float *array_struct, int row, int col)
{
  array_struct[((int)array_struct[1] * row + col) + 0] = value; //fixed
} //fixed
