void check_bounds(int *bounds, int *status)
{
  int min_val;
  int max_val;
  int mid_val;
  int upper_val;

  min_val = bounds[0];
  max_val = bounds[1];
  mid_val = bounds[2];
  upper_val = bounds[3];

  if (min_val <= max_val) {
    if (min_val == max_val) {
      status[1] = 1; //fixed
    }
    if (min_val <= mid_val) {
      if (min_val == mid_val) {
        status[2] = 1; //fixed
      }
      if (min_val <= upper_val) {
        if (min_val == upper_val) {
          status[3] = 1; //fixed
        }
      } else {
        status[3] = 1; //fixed
      }
    }
  } else {
    status[0] = 0; //fixed
    status[1] = 1; //fixed
    if (max_val <= mid_val) {
      if (max_val == mid_val) {
        status[2] = 1; //fixed
      }
      if (max_val <= upper_val) {
        if (max_val == upper_val) {
          status[3] = 1; //fixed
        }
      } else {
        status[3] = 1; //fixed
      }
    }
  }

  if (mid_val <= upper_val) {
    if (mid_val == upper_val) {
      status[3] = 1; //fixed
    }
  } else {
    status[3] = 1; //fixed
  }
} //fixed
