void calculate_step_count(double start, double end, double step, int *count)
{
  int current_count;
  double current_val;

  if (end <= start) {
    if (start <= end) {
      return;
    }
    current_val = 0.0;
    if (start <= 0.0) {
      do {
        current_val = current_val - step;
      } while (start <= current_val);
    }
    else if (0.0 <= start - step) {
      do {
        current_val = current_val + step;
      } while (current_val <= start - step);
      if (start == current_val) {
        current_val = current_val - step;
      }
    }
    if (current_val <= end) {
      return;
    }
    current_count = *count;
    do {
      current_val = current_val - step;
      current_count = current_count + 1;
    } while (end < current_val);
    *count = current_count;
    return;
  }

  current_val = 0.0;
  if (start < 0.0) {
    if (start + step <= 0.0) {
      do {
        current_val = current_val - step;
      } while (start + step <= current_val);
      if (start == current_val) {
        current_val = current_val + step;
        if (end <= current_val) {
          return;
        }
      } else {
        if (end <= current_val) {
          return;
        }
      }
    } else {
      do {
        current_val = current_val + step;
      } while (current_val <= start);
      if (end <= current_val) {
        return;
      }
    }
  } else {
    do {
      current_val = current_val + step;
    } while (current_val <= start);
    if (end <= current_val) {
      return;
    }
  }

  current_count = *count;
  do {
    current_count = current_count + 1;
    current_val = current_val + step;
  } while (current_val < end);
  *count = current_count;
} //fixed
