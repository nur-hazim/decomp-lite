void scale_vector_array(float scale, float *data)
{
  int i;
  for (i = 0; i < 8; i += 4) {
    data[i] *= scale;
    data[i + 1] *= scale;
    data[i + 2] *= scale;
    data[i + 3] *= scale;
  }
} //fixed
