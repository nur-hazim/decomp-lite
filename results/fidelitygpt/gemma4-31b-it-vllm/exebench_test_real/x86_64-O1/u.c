void calculate_step_count(double start, double end, double step, int *count)
{
  double current = 0.0;

  if (end <= start) {
    if (end < start) {
      if (start <= 0.0) {
        current = 0.0;
        while (start <= current) {
          current -= step;
        }
      }
      else if (start - step < 0.0) {
        current = 0.0;
      }
      else {
        current = 0.0;
        while (current <= start - step) {
          current += step;
        }
        if (start == current) {
          current -= step;
        }
      }
      if (current <= end) {
        return;
      }
      while (end < current) {
        (*count)++;
        current -= step;
      }
    }
  }
  else {
    current = 0.0;
    if (start < 0.0) {
      if (start + step <= 0.0) {
        while (start + step <= current) {
          current -= step;
        }
        if (start == current) {
          current += step;
        }
      }
    }
    else {
      while (current <= start) {
        current += step;
      }
    }
    if (current < end) {
      while (current < end) {
        (*count)++;
        current += step;
      }
    }
  }
} //fixed
