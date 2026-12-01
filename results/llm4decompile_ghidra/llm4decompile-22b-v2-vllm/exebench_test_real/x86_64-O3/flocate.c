int FUN_00101160(float *array,int nval,float val)
# 306 "/scratch/repos/new/home/jordi_armengol_estape/c-scraper/outputs/2022-01-22/02-19-57/repos/AerodyneLabs/Stratocast/refs/heads/develop/grib_api/src/grib_interpolation_reduced_gaussian.c"
{
  int i,j,k,ib;
  int n1 = nval+1;
  int ascending = (array[1] > array[0]);

  i = 0;
  j = n1;

  while (j-i > 1)
  {
    k = (i+j)/2;
    if (ascending)
    {
      if (val < array[k-1])
        j = k;
      else
        i = k;
    }
    else
    {
      if (val > array[k-1])
        j = k;
      else
        i = k;
    }
  }

  ib = i-1;

  if (val == array[0])
    ib = 0;
  else if (val == array[nval-1])
    ib = nval-2;

  return ib;
}
