void sub_10f9(double x, double y, double step, int *count) {
  double z;
  if (x < y) {
    for (z = 0; z <= x; z += step) {
      if (z == x) {
        break;
      }
      if (z < y) {
        (*count)++;
      }
    }
  } else {
    for (z = 0; z >= x; z -= step) {
      if (z == x) {
        break;
      }
      if (z > y) {
        (*count)++;
      }
    }
  }
}
