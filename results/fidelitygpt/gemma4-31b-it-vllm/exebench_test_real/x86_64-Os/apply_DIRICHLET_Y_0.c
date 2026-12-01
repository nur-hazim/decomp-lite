void fill_sine_table(double *table)
{
  double scale_factor;
  int i;
  
  scale_factor = DAT_00102000;
  for (i = 0; i < 100; i++)
  {
    table[i] = (double)i * scale_factor;
  }
} //fixed
