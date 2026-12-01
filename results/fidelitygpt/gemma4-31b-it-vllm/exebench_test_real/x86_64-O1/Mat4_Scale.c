void scale_vector(float scale_x, float scale_y, float scale_z, float *vector)
{
  vector[0] = scale_x * vector[0];
  vector[1] = scale_x * vector[1]; //fixed
  vector[2] = scale_x * vector[2]; //fixed
  vector[4] = scale_y * vector[4]; //fixed
  vector[5] = scale_y * vector[5]; //fixed
  vector[6] = scale_y * vector[6]; //fixed
  vector[8] = scale_z * vector[8]; //fixed
  vector[9] = scale_z * vector[9]; //fixed
  vector[10] = scale_z * vector[10]; //fixed
} //fixed
