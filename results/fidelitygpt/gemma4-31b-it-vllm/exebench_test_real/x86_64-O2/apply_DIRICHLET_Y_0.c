void calculate_values(double *output_array)
{
  double factor = DAT_00102000;
  for (int i = 0; i < 100; i++) {
    output_array[i] = (double)i * factor;
  }
} //fixed
