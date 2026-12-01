void update_coordinates(int *x, int *y)
{
  *y = *y + 1;
  if (*y > 0x2ff) {
    *x = *x + 1;
    *y = 0;
  }
  if (*x > 0xb3) {
    *x = 0;
  }
} //fixed
