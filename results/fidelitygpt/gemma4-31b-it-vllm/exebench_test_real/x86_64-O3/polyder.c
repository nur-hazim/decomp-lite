void update_vector_transform(float *vector)
{
  float scale_x;
  float scale_y;
  float scale_z;
  float scale_w;
  float temp_val;
  
  scale_x = GLOBAL_SCALE_X; //fixed
  scale_y = GLOBAL_SCALE_Y; //fixed
  scale_z = GLOBAL_SCALE_Z; //fixed
  scale_w = GLOBAL_SCALE_W; //fixed
  
  temp_val = vector[0] * GLOBAL_COEFF_0; //fixed
  vector[0] = temp_val; //fixed
  vector[1] = vector[2] * GLOBAL_COEFF_1; //fixed
  vector[2] = vector[3] * GLOBAL_COEFF_2; //fixed
  vector[3] = vector[4] * GLOBAL_COEFF_3; //fixed
  
  vector[4] = vector[5] * scale_x; //fixed
  vector[5] = vector[6] * scale_y; //fixed
  
  temp_val = GLOBAL_COEFF_4 * vector[7]; //fixed
  vector[7] = 0.0f;
  vector[6] = temp_val;
  
  return; //fixed
}
