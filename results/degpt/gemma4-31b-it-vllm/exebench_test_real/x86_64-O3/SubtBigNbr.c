void FUN_00101160(int *minuend, int *subtrahend, uint *difference)
{
  /* Calculate the difference of the lower 32 bits and mask to ensure a positive 31-bit result */
  *difference = (*minuend - *subtrahend) & 0x7fffffff;

  /* Calculate the borrow from the lower bits, add to the difference of upper 32 bits, and mask */
  difference[1] = (((*minuend - *subtrahend) >> 0x1f) + minuend[1] - subtrahend[1]) & 0x7fffffff;
}
