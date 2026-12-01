void fill_data_array(double *data_array)
{
  for (int i = 0; i < 100; i++) {
    data_array[i * 50] = (double)i * DAT_00102000; //fixed
  }
} //fixed
