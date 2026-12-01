void rotate_and_scale(int index, float *vector)
{
  float temp_x;
  float temp_y;
  
  if (index >> 1 == 2) {
    temp_x = vector[2] * DAT_00102004;
    temp_y = vector[0] * DAT_00102000;
    vector[2] = vector[2] * DAT_00102000 + vector[0] * DAT_00102004;
    vector[0] = temp_x - temp_y;
  }
  vector[index >> 1] = DAT_00102008 * vector[index >> 1];
} //fixed
