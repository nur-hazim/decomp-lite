int _binary_search(int cmp, long *index, long max, int *first) {
  static int state = 1;
  static long low, high;
  int found = *first;
  if (found) {
    *first = 0;
  } else {
    switch (state) {
      case 0:
        state = 1;
        *index = 0;
        found = 0;
        break;
      case 1:
        state = 2;
        if (cmp < 0) {
          low = 0;
          *index = 1;
        } else {
          found = 1;
        }
        break;
      case 2:
        if (cmp < 0) {
          low = *index;
          *index = low + 1;
          if (*index > max) {
            *index = max;
          }
        } else {
          high = *index;
          if (cmp == 0) {
            found = 1;
          } else {
            if (high - low == 1) {
              found = 1;
            } else {
              state = 3;
              *index = (low + high) / 2;
            }
          }
        }
        break;
      case 3:
        if (cmp < 0) {
          low = *index;
          *index = (low + high) / 2;
          if (*index < low + 1) {
            *index = low + 1;
          }
        } else {
          if (cmp == 0) {
            found = 1;
          } else {
            if (high - low == 1) {
              found = 1;
            } else {
              high = *index;
              *index = (low + high) / 2;
              if (*index < low + 1) {
                *index = low + 1;
              }
            }
          }
        }
        break;
    }
  }
  return found;
}
