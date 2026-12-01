void rotate_and_scale(int type, float *vector)
{
  float x = vector[1];
  float y = vector[3];
  
  if (type >> 1 == 2) {
    float cos_val = DAT_00102000;
    float sin_val = DAT_00102004;
    
    vector[1] = x * cos_val + y * sin_val;
    vector[3] = x * sin_val - y * cos_val;
  }
  
  int index = type >> 1;
  vector[index] = vector[index] * DAT_00102008;
} //fixed
