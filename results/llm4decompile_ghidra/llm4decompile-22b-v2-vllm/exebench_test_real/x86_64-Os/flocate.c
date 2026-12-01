int FUN_0010112c(float *array,int n,float value)
{
  int high,low,mid;
  int ascending;

  ascending = (n == 1 || array[0] < array[1]);
  low = 0;
  high = n+1;
  while (high - low > 1) {
    mid = (low + high) >> 1;
    if ((value < array[mid-1]) == ascending)
      low = mid;
    else
      high = mid;
  }
  if (value == array[0])
    return 0;
  else if (value == array[n-1])
    return n-1;
  else
    return low-1;
}
