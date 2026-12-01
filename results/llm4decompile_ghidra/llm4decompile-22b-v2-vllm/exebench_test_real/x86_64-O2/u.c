void
FUN_00101100 (double param_00101100_high,
       double param_00101100_low,
       double param_00101100_interval, int *param_00101100_count)
{
  double dvar_00101100_i;
  if (param_00101100_high < param_00101100_low)
    {
      dvar_00101100_i = 0;
      if (param_00101100_high < 0)
 {
   while (dvar_00101100_i > param_00101100_high + param_00101100_interval)
     {
       dvar_00101100_i -= param_00101100_interval;
     }
   if (dvar_00101100_i == param_00101100_high)
     {
       dvar_00101100_i += param_00101100_interval;
     }
 }
      else
 {
   while (dvar_00101100_i < param_00101100_high)
     {
       dvar_00101100_i += param_00101100_interval;
     }
 }
      while (dvar_00101100_i < param_00101100_low)
 {
   dvar_00101100_i += param_00101100_interval;
   (*param_00101100_count)++;
 }
    }
  else if (param_00101100_high > param_00101100_low)
    {
      dvar_00101100_i = 0;
      if (param_00101100_high > 0)
 {
   while (dvar_00101100_i < param_00101100_high - param_00101100_interval)
     {
       dvar_00101100_i += param_00101100_interval;
     }
   if (dvar_00101100_i == param_00101100_high)
     {
       dvar_00101100_i -= param_00101100_interval;
     }
 }
      else
 {
   while (dvar_00101100_i > param_00101100_high)
     {
       dvar_00101100_i -= param_00101100_interval;
     }
 }
      while (dvar_00101100_i > param_00101100_low)
 {
   dvar_00101100_i -= param_00101100_interval;
   (*param_00101100_count)++;
 }
    }
}
