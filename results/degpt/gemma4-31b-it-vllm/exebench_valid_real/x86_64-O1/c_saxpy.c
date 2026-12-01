void vector_add_scaled(double multiplier, uint element_count, long source_ptr, long dest_ptr)
{
  // Only proceed if the count is positive and the multiplier is non-zero
  if (element_count > 0 && multiplier != 0.0) {
    // Calculate remaining elements that don't fit into a block of 4
    int remainder = element_count % 4;
    long i;

    // Handle the remainder elements (scalar loop)
    for (i = 1; i <= remainder; i++) {
      *(double *)(dest_ptr + i * 8 - 8) += multiplier * *(double *)(source_ptr + i * 8 - 8);
    }

    // Calculate starting offset for the vectorized loop
    long byte_offset = (long)(remainder + 1) * 8;
    double *dest_array = (double *)(dest_ptr + byte_offset); // Destination pointer
    double *src_array = (double *)(source_ptr + byte_offset); // Source pointer
    long dest_end_addr = dest_ptr + (long)element_count * 8;        // End address of destination buffer

    // Process elements in blocks of 4 (loop unrolling/SIMD-style optimization)
    while ((long)dest_array < dest_end_addr) {
      dest_array[0] += multiplier * src_array[0];
      dest_array[1] += multiplier * src_array[1];
      dest_array[2] += multiplier * src_array[2];
      dest_array[3] += multiplier * src_array[3];
      dest_array += 4; // Advance destination pointer by 4 doubles
      src_array += 4; // Advance source pointer by 4 doubles
    }
  }
}
