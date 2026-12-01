int update_element_value(short *data_array, long array_size, short target_value, short new_value, int *return_val)
{
  long i;
  
  for (i = 0; i < array_size; i++) {
    if (target_value == data_array[i]) {
      data_array[i] = new_value;
    }
  }
  return *return_val;
} //fixed
