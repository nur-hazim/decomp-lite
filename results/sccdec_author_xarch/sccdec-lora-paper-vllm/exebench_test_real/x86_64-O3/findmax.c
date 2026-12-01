 void
check_bounds(int *bounds, int *flags)
{
  int i;
  for (i = 0; i < 2; i++)
    {
      if (bounds[i] < bounds[i + 2])
 {
   flags[i] = 1;
 }
      else if (bounds[i] == bounds[i + 2])
 {
   flags[i] = 1;
 }
    }
}
