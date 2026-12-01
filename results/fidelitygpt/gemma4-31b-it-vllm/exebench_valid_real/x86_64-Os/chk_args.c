uint8_t check_alignment_and_bounds(uint32_t x, int width, int height, uint32_t x_off, uint32_t y_off, uint32_t w_off, int w_inner, int h_inner, uint32_t x_end, int w_end, int h_end, uint32_t x_end_off, uint32_t y_end_off, uint32_t w_end_off, int w_end_inner, int h_end_inner, uint32_t *res_w, uint32_t *res_h)
{
  if (((((((x | x_end_off | x | x_end) & 3) == 0) && (0 < width)) && (0 < height))
      && ((((0 < w_end && (0 < h_end)) &&
           ((-1 < (int)(w_off | y_off | w_end_off | y_end_off) && ((0 < w_inner && (0 < h_inner)))
            ))) && (0 < w_end_inner)))) &&
     ((((0 < h_end_inner && ((int)(y_off + w_inner) <= width)) &&
       ((int)(w_off + h_inner) <= height)) &&
      (((int)(x_end_off + w_end_inner) <= w_end && ((int)(y_end_off + h_end_inner) <= h_end)))))) {
    
    if (w_inner == w_end_inner) {
      *res_w = 1;
    }
    else if (w_end_inner * 2 == w_inner) {
      *res_w = 2;
    }
    else if (w_inner * 2 == w_end_inner) {
      *res_w = 0;
    }
    else {
      return 0; //fixed I3
    }

    if (h_inner == h_end_inner) {
      *res_h = 1;
    }
    else if (h_end_inner * 2 == h_inner) {
      *res_h = 2;
    }
    else if (h_inner * 2 == h_end_inner) {
      *res_h = 0;
    }
    else {
      return 0; //fixed I3
    }
    
    return 1; //fixed I4, I5
  }
  
  return 0; //fixed I4, I5
}
