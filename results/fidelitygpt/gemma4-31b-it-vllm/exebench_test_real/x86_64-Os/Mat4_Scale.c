void scale_vector(float scale_x, float scale_y, float scale_z, float *matrix)
{
  matrix[0] = matrix[0] * scale_x;
  matrix[1] = matrix[1] * scale_x; //fixed
  matrix[2] = matrix[2] * scale_x; //fixed
  matrix[4] = matrix[4] * scale_y; //fixed
  matrix[5] = matrix[5] * scale_y; //fixed
  matrix[6] = matrix[6] * scale_y; //fixed
  matrix[8] = matrix[8] * scale_z; //fixed
  matrix[9] = matrix[9] * scale_z; //fixed
  matrix[10] = matrix[10] * scale_z; //fixed
} //fixed
