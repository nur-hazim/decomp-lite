void scale_vector_groups(float scale_factor_1, float scale_factor_2, float scale_factor_3, undefined8 *data_buffer)
{
  // Cast the pointer to float to access the array elements
  float *float_array = (float *)data_buffer;

  // Scale the first group of 4 elements by param_1
  float_array[0] *= scale_factor_1;
  float_array[1] *= scale_factor_1;
  float_array[2] *= scale_factor_1;
  float_array[3] *= scale_factor_1;

  // Scale the second group of 4 elements by param_2
  float_array[4] *= scale_factor_2;
  float_array[5] *= scale_factor_2;
  float_array[6] *= scale_factor_2;
  float_array[7] *= scale_factor_2;

  // Scale the third group of 4 elements by param_3
  float_array[8] *= scale_factor_3;
  float_array[9] *= scale_factor_3;
  float_array[10] *= scale_factor_3;
  float_array[11] *= scale_factor_3;
}
