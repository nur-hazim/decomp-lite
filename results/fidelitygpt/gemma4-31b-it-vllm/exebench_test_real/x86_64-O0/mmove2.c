void update_coordinates(int *x1, int *y1, int x2, int y2, int x3, int y3)
{
  int delta_x = abs(*x1 - x2);
  int delta_y = abs(*y1 - y2);
  int max_delta = (delta_x > delta_y) ? delta_x : delta_y;
  max_delta++;

  int dist_x = abs(x3 - x2);
  int dist_y = abs(y3 - y2);

  if (dist_x != 0 || dist_y != 0) {
    if (dist_y < dist_x) {
      int offset = (dist_y - 1) / 2 + max_delta * dist_y;
      offset /= dist_x;
      
      if (y3 < y2) {
        offset = -offset;
      }
      *y1 = y2 + offset;
      
      if (x3 < x2) {
        max_delta = -max_delta;
      }
      *x1 = x2 + max_delta;
    }
    else {
      int offset = (dist_x - 1) / 2 + max_delta * dist_x;
      offset /= dist_y;
      
      if (x3 < x2) {
        offset = -offset;
      }
      *x1 = x2 + offset;
      
      if (y3 < y2) {
        max_delta = -max_delta;
      }
      *y1 = y2 + max_delta;
    }
  }
} //fixed
