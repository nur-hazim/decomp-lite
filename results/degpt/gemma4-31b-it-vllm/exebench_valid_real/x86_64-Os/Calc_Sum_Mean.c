void calculate_average(long data_ptr, double *sum_out, double *avg_out)
{
  long i;

  // Initialize sum to 0.0
  *sum_out = 0.0;

  // Sum the first 100 double-precision floats from the provided memory address
  for (i = 0; i < 100; i++) {
    *sum_out += *(double *)(data_ptr + i * 8);
  }

  // Calculate the average by dividing the sum by a constant value
  *avg_out = *sum_out / count_constant;
}
