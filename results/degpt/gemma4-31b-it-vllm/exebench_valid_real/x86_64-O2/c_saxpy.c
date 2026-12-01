void vector_multiply_accumulate(double multiplier, uint length, long src_ptr, long dest_ptr)
{
  /* Check if length is positive, input is not NaN, and multiplier is non-zero */
  if (length > 0 && !NAN(multiplier) && multiplier != 0.0) {
    uint remainder = length & 3; // Calculate remainder for loop unrolling (modulo 4)
    int start_index;

    if (remainder == 0) {
      start_index = 1; // Start index for the main unrolled loop
    } else {
      /* Handle remaining elements that don't fit into a group of 4 */
      for (long i = 1; i <= (long)remainder; i++) {
        *(double *)(dest_ptr + i * 8 - 8) = *(double *)(src_ptr + i * 8 - 8) * multiplier + *(double *)(dest_ptr + i * 8 - 8);
      }
      start_index = remainder + 1;
      if ((int)length < start_index) return; // Exit if all elements were processed in the remainder loop
    }

    /* Main loop: Process elements in blocks of 4 for optimization (Loop Unrolling) */
    for (long i = (long)start_index; i <= (long)length; i += 4) {
      /* Perform multiply-accumulate operation: dest = (src * multiplier) + dest */
      *(double *)(dest_ptr + i * 8 - 8) = *(double *)(src_ptr + i * 8 - 8) * multiplier + *(double *)(dest_ptr + i * 8 - 8);
      *(double *)(dest_ptr + i * 8) = *(double *)(src_ptr + i * 8) * multiplier + *(double *)(dest_ptr + i * 8);
      *(double *)(dest_ptr + i * 8 + 8) = *(double *)(src_ptr + i * 8 + 8) * multiplier + *(double *)(dest_ptr + i * 8 + 8);
      *(double *)(dest_ptr + i * 8 + 16) = *(double *)(src_ptr + i * 8 + 16) * multiplier + *(double *)(dest_ptr + i * 8 + 16);
    }
  }
}
