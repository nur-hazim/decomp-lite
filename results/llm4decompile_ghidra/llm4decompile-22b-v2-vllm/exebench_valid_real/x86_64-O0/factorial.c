void fill_array(double *array)
{
 int i;

 array[0] = 1.0;
 for (i = 0; i < 20; i++)
  array[i+1] = array[i]*(i+1);
}
