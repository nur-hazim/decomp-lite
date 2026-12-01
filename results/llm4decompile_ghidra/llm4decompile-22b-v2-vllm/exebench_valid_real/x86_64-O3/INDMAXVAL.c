int
max_index (float *window, int start, int end)
{
  int i, max_index;
  float max_val;

  max_val = window[start];
  max_index = start;
  for (i = start + 1; i <= end; i++)
    {
      if (window[i] > max_val)
 {
   max_val = window[i];
   max_index = i;
 }
    }
  return max_index;
}
