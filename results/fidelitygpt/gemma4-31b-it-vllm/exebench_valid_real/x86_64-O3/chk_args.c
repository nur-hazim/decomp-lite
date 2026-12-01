int check_dimensions(uint32_t x_offset, int width, int height, uint32_t x_align, uint32_t y_align, uint32_t x_size, int x_start, int y_start, uint32_t x_stride, int max_x, int max_y, uint32_t x_pad, uint32_t y_pad, uint32_t x_end, int x_len, int y_len, int *res_x, int *res_y) //fixed
{
  int ratio_x;
  int ratio_y;

  if (((((((x_align | x_pad | x_offset | x_stride) & 3) == 0) && (0 < width)) && (0 < height))
      && ((((0 < max_x && (0 < max_y)) &&
           ((-1 < (int)(y_align | y_pad | x_size | x_align) && ((0 < x_start && (0 < y_start)))
            ))) && (0 < x_len)))) &&
     ((((0 < y_len && ((int)(y_align + x_start) <= width)) &&
       ((int)(x_size + y_start) <= height)) &&
      (((int)(y_pad + x_len) <= max_x && ((int)(x_end + y_len) <= max_y)))))) {
    
    if (x_start == x_len) {
      ratio_x = 1;
    }
    else if (x_len * 2 == x_start) {
      ratio_x = 2;
    }
    else if (x_start * 2 == x_len) {
      ratio_x = 0;
    }
    else {
      return 0;
    }
    *res_x = ratio_x;

    if (y_start == y_len) {
      ratio_y = 1;
    }
    else if (y_len * 2 == y_start) {
      ratio_y = 2;
    }
    else if (y_start * 2 == y_len) {
      ratio_y = 0;
    }
    else {
      return 0;
    }
    *res_y = ratio_y;
    
    return 1;
  }
  return 0;
} //fixed
