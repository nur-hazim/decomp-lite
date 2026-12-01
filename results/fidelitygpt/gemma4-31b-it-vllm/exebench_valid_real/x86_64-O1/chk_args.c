int check_dimensions(unsigned int x_offset, int width, int height, unsigned int x_coord, unsigned int y_coord, unsigned int x_size, int x_start, int y_start, unsigned int x_end, int x_limit, int y_limit, unsigned int x_coord_2, unsigned int y_coord_2, unsigned int x_size_2, int x_start_2, int y_start_2, int *res_x, int *res_y) //fixed
{
  int ratio_x;

  if (((((((x_coord | x_coord_2 | x_offset | x_end) & 3) == 0) && (0 < width)) && (0 < height))
      && ((((0 < x_limit && (0 < y_limit)) &&
           ((-1 < (int)(y_coord | x_size_2 | x_size | y_coord_2) && ((0 < x_start && (0 < y_start)))
            ))) && (0 < x_start_2)))) &&
     ((((0 < y_start_2 && ((int)(y_coord + x_start) <= width)) &&
       ((int)(x_size + y_start) <= height)) &&
      (((int)(x_size_2 + x_start_2) <= x_limit && ((int)(y_coord_2 + y_start_2) <= y_limit)))))) {
    if (x_start == x_start_2) {
      ratio_x = 1;
    }
    else if (x_start_2 * 2 == x_start) {
      ratio_x = 2;
    }
    else {
      if (x_start * 2 != x_start_2) {
        return 0;
      }
      ratio_x = 0;
    }
    *res_x = ratio_x;
    if (y_start == y_start_2) {
      *res_y = 1;
      return 1;
    }
    if (y_start_2 * 2 == y_start) {
      *res_y = 2;
      return 1;
    }
    if (x_start * 2 == x_start_2) {
      *res_y = 0;
      return 1;
    }
  }
  return 0;
} //fixed
