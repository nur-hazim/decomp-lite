void scale_vector(int index, float *vector)
{
  float scale_factor;
  float sin_val;
  float cos_val;
  float temp;
  
  scale_factor = GLOBAL_SCALE; //fixed
  index = index >> 1;
  if (index == 2) {
    cos_val = GLOBAL_COS * GLOBAL_SCALE; //fixed
    sin_val = GLOBAL_SIN * GLOBAL_SCALE; //fixed
    temp = vector[1]; //fixed
    vector[1] = vector[3] * sin_val + vector[1] * cos_val; //fixed
    vector[3] = temp * sin_val - vector[3] * cos_val; //fixed
  }
  vector[index] = vector[index] * scale_factor; //fixed
} //fixed
