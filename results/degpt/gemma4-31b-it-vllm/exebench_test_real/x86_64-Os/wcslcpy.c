void copy_nonzero_ints(int *dest, long src, ulong limit)
{
  ulong index = 0;
  int current_val;

  /* Copy non-zero integers from the source buffer to the destination until the limit is reached or a zero is encountered */
  while (index + 1 < limit && (current_val = *(int *)(src - 4 + (index + 1) * 4)) != 0) {
    *dest++ = current_val;
    index++;
  }
  
  /* Null-terminate the destination array */
  *dest = 0;
  
  /* Advance the index counter until a null terminator is found in the source buffer */
  while (*(int *)(src + index * 4) != 0) {
    index++;
  }
}
