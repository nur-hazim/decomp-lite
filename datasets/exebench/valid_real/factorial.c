#include <stdio.h>

# 1 
void factorial(double fact[])
{
# 50 "/scratch/repos/new/home/jordi_armengol_estape/c-scraper/outputs/2022-01-22/02-19-57/repos/ernestyalumni/CompPhys/refs/heads/master/CFitz/printfact5.c"
  int count;

  fact[0] = 1.;


  for (count = 0; count < 20; ++count)
    fact[count+1] = (double)(count+1) * fact[count];

  return;

}