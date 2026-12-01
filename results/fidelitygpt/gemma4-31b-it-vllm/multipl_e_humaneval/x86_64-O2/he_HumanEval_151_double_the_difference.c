long sum_squares_of_odd_integers(double *data, long length)
{
  double *end_ptr;
  double current_val;
  unsigned long int_val;
  long sum = 0;

  if (length == 0) {
    return 0;
  }

  end_ptr = data + length;
  do {
    current_val = *data;
    if (((0.0 <= current_val) && (int_val = (unsigned long)current_val, (double)(long)int_val == current_val)) &&
       ((int_val & 1) != 0)) {
      sum = sum + (int_val * int_val);
    }
    data = data + 1;
  } while (data != end_ptr);

  return sum;
} //fixed
