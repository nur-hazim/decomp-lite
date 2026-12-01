void update_vector(float *vec)
{
  float x = vec[0];
  float y = vec[1];
  float z = vec[2];
  float w = vec[3];
  
  vec[0] = y + x + w + z;
  vec[2] = (y + x) - (w + z);
  vec[1] = (x - y) + (z - w);
  vec[3] = (x - y) - (z - w);
} //fixed
