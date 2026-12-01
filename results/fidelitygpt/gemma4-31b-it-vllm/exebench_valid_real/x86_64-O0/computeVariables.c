void calculate_value(double input_val, void *unused1, void *unused2, double *result) //fixed
{
  result[0] = input_val * 2.0; //fixed
  result[1] = DAT_00102000 * result[0]; //fixed
} //fixed
