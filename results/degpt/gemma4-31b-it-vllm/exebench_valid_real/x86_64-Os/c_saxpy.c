void vector_multiply_accumulate(double multiplier, uint count, long src_ptr, long dest_ptr)
{
  /* Validate input: ensure count is positive, multiplier is not NaN, and multiplier is not zero */
  if (count > 0 && !NAN(multiplier) && multiplier != 0.0) {
    /* Calculate remainder for loop unrolling alignment */
    uint remainder = count & 3;
    long index;

    /* Handle remaining elements that do not fit into a block of 4 */
    for (index = 1; index <= (long)remainder; index++) {
      *(double *)(dest_ptr - 8 + index * 8) = *(double *)(src_ptr - 8 + index * 8) * multiplier + *(double *)(dest_ptr - 8 + index * 8);
    }

    /* Process elements in unrolled blocks of 4 to optimize throughput */
    for (index = (long)(remainder + 1); index <= (long)count; index += 4) {
      /* Perform multiply-accumulate operation: dest = (src * multiplier) + dest */
      *(double *)(dest_ptr - 8 + index * 8) = *(double *)(src_ptr - 8 + index * 8) * multiplier + *(double *)(dest_ptr - 8 + index * 8);
      *(double *)(dest_ptr + index * 8) = *(double *)(src_ptr + index * 8) * multiplier + *(double *)(dest_ptr + index * 8);
      *(double *)(dest_ptr + 8 + index * 8) = *(double *)(src_ptr + 8 + index * 8) * multiplier + *(double *)(dest_ptr + 8 + index * 8);
      *(double *)(dest_ptr + 0x10 + index * 8) = *(double *)(src_ptr + 0x10 + index * 8) * multiplier + *(double *)(dest_ptr + 0x10 + index * 8);
    }
  }
}
