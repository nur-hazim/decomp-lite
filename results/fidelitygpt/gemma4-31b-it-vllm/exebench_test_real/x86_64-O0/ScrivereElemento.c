void set_element(int value, float *data_struct, int row, int col)
{
  data_struct[col + (int)data_struct[1] * row] = value; //fixed
} //fixed
