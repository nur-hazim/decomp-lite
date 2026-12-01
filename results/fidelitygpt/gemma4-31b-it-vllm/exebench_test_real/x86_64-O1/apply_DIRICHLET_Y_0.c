void fill_array_with_multiples(double *output_array)
{
  double step_value;
  int i;
  
  step_value = DAT_00102000;
  for (i = 0; i < 100; i++) {
    output_array[i] = (double)i * step_value;
  }
} //fixed
