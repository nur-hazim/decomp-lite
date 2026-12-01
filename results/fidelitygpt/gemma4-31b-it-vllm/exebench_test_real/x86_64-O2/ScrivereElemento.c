void set_element(int value, float *array_struct, int index, int offset)
{
  array_struct[index * (int)array_struct[1] + offset] = value; //fixed
} //fixed
