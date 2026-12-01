void __attribute__((noinline))
set_fpu_cw (int mode)
{
  unsigned int cw;

  switch (mode)
    {
# 128 "/scratch/repos/new/home/jordi_armengol_estape/c-scraper/outputs/2022-01-22/02-19-57/repos/eiselekd/gcc/refs/heads/asmjs/libgfortran/config/fpu-glibc.h"
      default:
 cw = 0x10800000;
 break;
    }

  __builtin_fesetenv (cw);
}
