void update_value(float input_val, float *data_array)
{
  data_array[3] = (input_val * data_array[0] + data_array[1] * data_array[3]) - data_array[2] * data_array[4]; //fixed
} //fixed
