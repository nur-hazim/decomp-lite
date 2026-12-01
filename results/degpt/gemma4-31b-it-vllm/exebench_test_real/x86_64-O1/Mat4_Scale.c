void scale_vector_groups(float scale_x, float scale_y, float scale_z, float *vector_data)
{
  // Scale the first group of components (indices 0-2) by param_1
  *vector_data = scale_x * *vector_data;
  vector_data[1] = scale_x * vector_data[1];
  vector_data[2] = scale_x * vector_data[2];

  // Scale the second group of components (indices 4-6) by param_2
  vector_data[4] = scale_y * vector_data[4];
  vector_data[5] = scale_y * vector_data[5];
  vector_data[6] = scale_y * vector_data[6];

  // Scale the third group of components (indices 8-10) by param_3
  vector_data[8] = scale_z * vector_data[8];
  vector_data[9] = scale_z * vector_data[9];
  vector_data[10] = scale_z * vector_data[10];

  return;
}
