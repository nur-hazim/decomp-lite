void _find_index(float value, float *array, unsigned long n,
                 unsigned long *index) {
  unsigned long step = 1;
  unsigned long last_step = 0;
  unsigned long temp;
  int ascending;
  ascending = (array[0] < array[1]) ? 1 : 0;
  if (n <= *index - 1) {
    *index = 0;
  } else {
    if (ascending == (array[*index] <= value)) {
      last_step = *index;
      *index = last_step + step;
      while (last_step + step <= n) {
        if (ascending == (array[*index] <= value)) {
          last_step = *index;
          *index = last_step + step;
          step *= 2;
        } else {
          *index = last_step;
          break;
        }
      }
    } else {
      if (*index == 1) {
        *index = 0;
        return;
      }
      *index = *index - 1;
      if (ascending == (array[*index] > value)) {
        temp = step;
        step *= 2;
        while (step <= last_step) {
          *index = last_step - step;
          if (ascending == (array[*index] > value)) {
            last_step = *index;
            step *= 2;
          } else {
            *index = last_step;
            break;
          }
        }
      }
    }
  }
  while (last_step + 1 != step) {
    step = (last_step + step) / 2;
    if (ascending == (array[step] <= value)) {
      *index = step;
      last_step = step;
    }
  }
}
