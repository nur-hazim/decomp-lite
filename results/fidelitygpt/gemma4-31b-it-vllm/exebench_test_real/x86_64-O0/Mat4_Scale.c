void scale_vector(float scale_x, float scale_y, float scale_z, float *vector)
{
  vector[0] = vector[0] * scale_x; //fixed
  vector[1] = vector[1] * scale_x; //fixed
  vector[2] = vector[2] * scale_x; //fixed
  vector[4] = vector[4] * scale_y; //fixed
  vector[5] = vector[5] * scale_y; //fixed
  vector[6] = vector[6] * scale_y; //fixed
  vector[8] = vector[8] * scale_z; //fixed
  vector[9] = vector[9] * scale_z; //fixed
  vector[10] = vector[10] * scale_z; //fixed
} //fixed
