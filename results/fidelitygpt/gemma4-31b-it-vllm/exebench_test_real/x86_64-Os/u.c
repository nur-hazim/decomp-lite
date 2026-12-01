void count_intervals(double start, double end, double step, int *count)
{
  double current;

  if (end <= start) {
    if (end < start) {
      current = 0.0;
      if (start <= 0.0) {
        while (start <= current) {
          current = current - step;
        }
      }
      else {
        while (current <= start - step) {
          current = current + step;
        }
        if (current == start) {
          goto LAB_00101180;
        }
      }
      while (end < current) {
        *count = *count + 1;
LAB_00101180:
        current = current - step;
      }
    }
  }
  else {
    current = 0.0;
    if (start < 0.0) {
      while (start + step <= current) {
        current = current - step;
      }
      if (current == start) {
        goto LAB_0010113b;
      }
    }
    else {
      do {
        current = current + step;
      } while (current <= start);
    }
    while (current < end) {
      *count = *count + 1;
LAB_0010113b:
      current = current + step;
    }
  }
} //fixed
