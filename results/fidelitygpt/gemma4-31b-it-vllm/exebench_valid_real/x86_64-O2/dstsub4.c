void rotate_and_scale(int type, Vector3 *vec)
{
  float temp_x;
  float temp_y;
  
  if (type >> 1 == 2) {
    temp_x = vec->z * SCALE_Z; //fixed
    temp_y = vec->x * SCALE_X; //fixed
    vec->z = vec->z * SCALE_X + vec->x * SCALE_Z; //fixed
    vec->x = temp_x - temp_y; //fixed
  }
  
  float *target_component = &vec->components[type >> 1]; //fixed
  *target_component = SCALE_FACTOR * *target_component;
} //fixed
