void
FUN_0010116e (double param_1, double param_2, double *param_3, double *param_4)
{
  double dvar_tmp;
  dvar_tmp = *param_3 * param_1 + *param_4 * -param_2;
  *param_4 = *param_3 * param_2 + *param_4 * param_1;
  *param_3 = dvar_tmp;
}
