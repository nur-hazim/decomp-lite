int check_dimensions(unsigned int align1, int width, int height, unsigned int align2, unsigned int x1, unsigned int y1, int w1, int h1, unsigned int align3, int x2, int y2, unsigned int align4, unsigned int w2, unsigned int h2, int x3, int w3, int *res_w, int *res_h) //fixed
{
  int ratio_w;
  int ratio_h;

  if (((((((align2 | align4 | align1 | align3) & 3) == 0) && (0 < width)) && (0 < height))
      && ((((0 < x2 && (0 < y2)) &&
           ((-1 < (int)(w2 | h2 | y1 | x1) && ((0 < w1 && (0 < h1)))
            ))) && (0 < x3)))) &&
     ((((0 < w3 && ((int)(x1 + w1) <= width)) &&
       ((int)(y1 + h1) <= height)) &&
      (((int)(w2 + x3) <= x2 && ((int)(h2 + w3) <= y2)))))) {
    
    if (w1 == x3) {
      ratio_w = 1;
    }
    else if (x3 * 2 == w1) {
      ratio_w = 2;
    }
    else if (w1 * 2 == x3) {
      ratio_w = 0;
    }
    else {
      return 0;
    }
    
    *res_w = ratio_w;

    if (h1 == w3) {
      ratio_h = 1;
    }
    else if (w3 * 2 == h1) {
      ratio_h = 2;
    }
    else if (h1 * 2 == w3) {
      ratio_h = 0;
    }
    else {
      return 0;
    }
    
    *res_h = ratio_h;
    return 1;
  }
  return 0;
} //fixed
