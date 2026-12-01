void rotate_and_scale(int axis, float *vector)
{
  float cos_theta = DAT_00102000;
  float sin_theta = DAT_00102004;
  float scale_factor = DAT_00102008;
  float temp;

  if (axis >> 1 == 2) {
    temp = vector[1];
    vector[1] = temp * cos_theta + vector[3] * sin_theta;
    vector[3] = temp * sin_theta - vector[3] * cos_theta;
  }
  
  vector[axis >> 1] *= scale_factor;
} //fixed
