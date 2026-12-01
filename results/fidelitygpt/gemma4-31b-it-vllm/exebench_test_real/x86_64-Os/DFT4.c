void rotate_vector(float *vec)
{
  float x_minus_y;
  float x_plus_y;
  float z_minus_w;
  float z_plus_w;
  
  x_minus_y = vec[0] - vec[1];
  x_plus_y = vec[0] + vec[1];
  z_minus_w = vec[2] - vec[3];
  z_plus_w = vec[2] + vec[3];
  
  vec[2] = x_plus_y - z_plus_w;
  vec[0] = x_plus_y + z_plus_w;
  vec[3] = x_minus_y - z_minus_w;
  vec[1] = x_minus_y + z_minus_w;
} //fixed
