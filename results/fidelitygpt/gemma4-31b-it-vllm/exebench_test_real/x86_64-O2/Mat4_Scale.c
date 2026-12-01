void scale_vector(float scale_x, float scale_y, float scale_z, float *vector)
{
  vector[1] = scale_x * vector[1]; //fixed
  vector[0] = vector[0] * scale_x; //fixed
  vector[2] = vector[2] * scale_y; //fixed
  vector[3] = scale_y * vector[3]; //fixed
  vector[5] = scale_z * vector[5]; //fixed
  vector[4] = vector[4] * scale_z; //fixed
} //fixed
