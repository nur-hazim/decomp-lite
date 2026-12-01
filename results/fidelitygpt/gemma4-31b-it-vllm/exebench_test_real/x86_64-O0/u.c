void count_intervals(double start, double end, double step, int *count)
{
  double current = 0.0;
  
  if (start < end) {
    if (start < 0.0) {
      while (start + step <= current) {
        current -= step;
      }
      if (start == current) {
        current += step;
      }
    }
    else {
      while (current <= start) {
        current += step;
      }
    }
    while (current < end) {
      (*count)++;
      current += step;
    }
  }
  else if (end < start) {
    if (start <= 0.0) {
      while (start <= current) {
        current -= step;
      }
    }
    else {
      while (current <= start - step) {
        current += step;
      }
      if (start == current) {
        current -= step;
      }
    }
    while (end < current) {
      (*count)++;
      current -= step;
    }
  }
} //fixed
