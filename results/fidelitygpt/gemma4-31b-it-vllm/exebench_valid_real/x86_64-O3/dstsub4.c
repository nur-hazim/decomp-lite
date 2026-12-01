void rotate_and_scale(int type, Vector2 *vec)
{
  float temp_x;
  float temp_y;
  
  if (type >> 1 == 2) {
    temp_x = vec->y * COS_VAL; //fixed
    temp_y = vec->x * SIN_VAL; //fixed
    vec->y = vec->y * SIN_VAL + vec->x * COS_VAL; //fixed
    vec->x = temp_x - temp_y; //fixed
  }
  vec->data[type >> 1] *= SCALE_FACTOR; //fixed
} //fixed
