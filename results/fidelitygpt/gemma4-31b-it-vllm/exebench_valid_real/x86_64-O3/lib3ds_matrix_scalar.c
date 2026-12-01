void scale_vector(float scale, float *vector)
{
  for (int i = 0; i < 16; i++)
  {
    vector[i] *= scale;
  }
} //fixed
