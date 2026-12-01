void sort_values(long *values)
{
  long temp;
  long current;
  long next;

  next = values[1];
  do {
    current = values[0];
    if (current < next) {
      values[0] = next;
      temp = current;
      if (next < temp) {
        values[2] = temp;
        next = temp;
      }
    } else {
      if (current <= next) {
        return;
      }
      values[2] = current;
      next = current;
    }
  } while (1); //fixed
}
