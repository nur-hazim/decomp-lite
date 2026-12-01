void rotate_and_scale(int type, Vector3 *vec)
{
  float temp_x;
  float temp_y;
  
  if (type >> 1 == 2) {
    temp_x = vec->y * COS_VAL; //fixed
    temp_y = vec->z * SIN_VAL; //fixed
    vec->y = vec->y * SIN_VAL + vec->z * COS_VAL; //fixed
    vec->z = temp_x - temp_y; //fixed
  }
  vec->elements[type >> 1] *= SCALE_VAL; //fixed
} //fixed
