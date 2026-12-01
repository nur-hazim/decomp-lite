void initialize_array(float *data)
{
  int i;
  
  for (i = 1; i < 8; i++) {
    data[i - 1] = data[i] * (float)i;
  }
  data[7] = 0.0f;
} //fixed
