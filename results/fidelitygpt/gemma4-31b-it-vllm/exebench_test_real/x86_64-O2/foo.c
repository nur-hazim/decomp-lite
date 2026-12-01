void update_coordinates(int *dest, short *src)
{
  dest[0] = src[0] + OFFSET_X; //fixed
  dest[1] = src[1] + OFFSET_Y; //fixed
  dest[2] = src[2] + OFFSET_Z; //fixed
  dest[3] = src[3] + OFFSET_W; //fixed
} //fixed
