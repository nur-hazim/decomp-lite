void scale_vector_groups(float scale_x, float scale_y, float scale_z, undefined8 *data_buffer)
{
  // Cast the pointer to float to access elements as a float array
  float *float_array = (float *)data_buffer;

  // Scale the first 4 elements by the first parameter
  float_array[0] *= scale_x;
  float_array[1] *= scale_x;
  float_array[2] *= scale_x;
  float_array[3] *= scale_x;

  // Scale the next 4 elements by the second parameter
  float_array[4] *= scale_y;
  float_array[5] *= scale_y;
  float_array[6] *= scale_y;
  float_array[7] *= scale_y;

  // Scale the final 4 elements by the third parameter
  float_array[8] *= scale_z;
  float_array[9] *= scale_z;
  float_array[10] *= scale_z;
  float_array[11] *= scale_z;
}
