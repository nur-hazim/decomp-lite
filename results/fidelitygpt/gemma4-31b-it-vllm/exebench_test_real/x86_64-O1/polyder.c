void update_values(float *data)
{
  for (int i = 1; i < 8; i++) {
    data[i - 1] = (float)i * data[i];
  }
  data[7] = 0.0f;
} //fixed
