void _d_round_to_int(double x, double y, double step, int *n) {
  double z;
  if (y > x) {
    z = 0.0;
    if (x >= 0.0) {
      while (z <= x) {
        z += step;
      }
      if (z == x) {
        return;
      }
    } else {
      while (z >= x) {
        z -= step;
      }
      if (z == x) {
        return;
      }
    }
    while (z < y) {
      z += step;
      (*n)++;
    }
  } else if (y < x) {
    z = 0.0;
    if (x > 0.0) {
      while (z <= x - step) {
        z += step;
      }
      if (z == x) {
        return;
      }
    } else {
      while (z >= x + step) {
        z -= step;
      }
      if (z == x) {
        return;
      }
    }
    while (z > y) {
      z -= step;
      (*n)++;
    }
  }
}
