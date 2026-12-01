void set_element(int value, float *array_struct, int row, int col)
{
  array_struct[row * (int)array_struct[1] + col] = value; //fixed
} //fixed
