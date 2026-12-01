void rotate_and_scale(int index, float *vector)
{
  float scale_factor;
  float cos_theta;
  float sin_theta;
  float temp;
  
  scale_factor = GLOBAL_SCALE; //fixed
  index = index >> 1;
  if (index == 2) {
    cos_theta = GLOBAL_COS * GLOBAL_SCALE; //fixed
    sin_theta = GLOBAL_SIN * GLOBAL_SCALE; //fixed
    temp = vector[2]; //fixed
    vector[2] = vector[1] * sin_theta + vector[2] * cos_theta; //fixed
    vector[1] = temp * sin_theta - vector[1] * cos_theta; //fixed
  }
  vector[index] = vector[index] * scale_factor; //fixed
} //fixed
