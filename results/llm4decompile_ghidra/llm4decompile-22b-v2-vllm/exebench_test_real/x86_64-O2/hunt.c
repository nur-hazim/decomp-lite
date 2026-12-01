void
FUN_00101100 (float *array,
       size_t length,
       float value,
       size_t *index)
{
  size_t half_range;
  size_t other_end;
  size_t test_index;
  int ascending;

  ascending = array[length] > array[1];

  if (*index > length)
    *index = 0;

  if (*index > length)
    {
      *index = 0;
      return;
    }

  if (value == array[*index])
    return;

  if (value < array[*index])
    {
      if (*index == 1)
 {
   *index = 0;
   return;
 }

      half_range = 1;
      other_end = *index;
      *index -= half_range;

      while (value < array[*index])
 {
   if (*index <= half_range)
     {
       *index = 0;
       return;
     }

   other_end = *index;
   *index -= half_range;
   half_range <<= 1;
 }
    }
  else
    {
      half_range = 1;
      other_end = *index;
      *index += half_range;

      while (*index <= length && value >= array[*index])
 {
   if (*index + half_range > length)
     {
       *index = length + 1;
       return;
     }

   other_end = *index;
   *index += half_range;
   half_range <<= 1;
 }
    }

  while (other_end - *index != 1)
    {
      test_index = (*index + other_end) / 2;

      if (value < array[test_index])
 other_end = test_index;
      else
 *index = test_index;
    }
}
