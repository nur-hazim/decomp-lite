void
FUN_00101100 (float *array,
       size_t length,
       float value,
       size_t *index)
{
  size_t l, r, m;
  int ascending;

  ascending = array[length] > array[1];

  if (length <= *index - 1)
    *index = 0;
  else if (ascending == (value >= array[*index]))
    {
      size_t step = 1;

      while (*index + step <= length)
 {
   *index += step;
   if (ascending != (value >= array[*index]))
     {
       l = *index - step;
       r = *index;
       goto SEARCH_WITHIN_BOUNDS;
     }
   step <<= 1;
 }
      l = *index;
      r = length + 1;
    }
  else if (*index == 1)
    *index = 0;
  else
    {
      size_t step = 1;

      while (*index >= step << 1)
 {
   *index -= step << 1;
   if (ascending == (value >= array[*index]))
     {
       l = *index;
       r = *index + step;
       goto SEARCH_WITHIN_BOUNDS;
     }
   step <<= 1;
 }
      *index = 0;
      l = 0;
      r = 1;
    }

  while (r - l > 1)
    {
      m = (l + r) >> 1;
      if (ascending == (value >= array[m]))
 l = m;
      else
 r = m;
      *index = l;
    }

 SEARCH_WITHIN_BOUNDS:
  ;
}
