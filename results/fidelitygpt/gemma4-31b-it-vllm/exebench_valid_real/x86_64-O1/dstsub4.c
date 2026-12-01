void rotate_and_scale(int axis, float *vector)
{
  float cos_theta = DAT_00102000;
  float sin_theta = DAT_00102004;
  float scale_factor = DAT_00102008;
  float temp;

  if (axis >> 1 == 2) {
    temp = vector[2];
    vector[2] = temp * cos_theta + vector[1] * sin_theta;
    vector[1] = temp * sin_theta - vector[1] * cos_theta;
  }
  
  vector[axis >> 1] *= scale_factor;
} //fixed
