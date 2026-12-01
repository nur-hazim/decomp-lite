void _d_round_to_nearest(double x, double y, double step, int *n) {
  double z = 0.0;
  if (x >= y) {
    if (x > y) {
      if (x > 0.0) {
        while (z <= x - step) {
          z += step;
        }
        if (z == x) {
          z -= step;
        }
      } else {
        while (z >= x) {
          z -= step;
        }
      }
      while (z > y) {
        z -= step;
        (*n)++;
      }
    }
  } else {
    if (x >= 0.0) {
      while (z <= x) {
        z += step;
      }
    } else {
      while (z >= x + step) {
        z -= step;
      }
      if (z == x) {
        z += step;
      }
    }
    while (z < y) {
      z += step;
      (*n)++;
    }
  }
}
