
double FUN_00101100(double param_1)

{
  double dVar1;
  
  dVar1 = param_1;
  if ((double)((ulong)param_1 & DAT_00102010) < DAT_00102000) {
    dVar1 = (double)((ulong)((double)(long)param_1 -
                            (double)(-(ulong)(param_1 < (double)(long)param_1) & DAT_00102008)) |
                    ~DAT_00102010 & (ulong)param_1);
  }
  return param_1 - dVar1;
}

