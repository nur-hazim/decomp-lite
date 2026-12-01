long copy_int_array(long dest, long src, ulong max_elements)
{
  long index = 0;

  /* Copy integers from param_2 to param_1 until the limit param_3 is reached or a null terminator (0) is found */
  while (index + 1U < max_elements && *(int *)(src + index * 4) != 0) {
    *(int *)(dest + index * 4) = *(int *)(src + index * 4);
    index++;
  }

  /* Null-terminate the destination buffer */
  *(int *)(dest + index * 4) = 0;

  /* Continue scanning the source buffer to find the end of the null-terminated sequence */
  while (*(int *)(src + index * 4) != 0) {
    index++;
  }

  /* Return the total number of elements processed/skipped */
  return index;
}
