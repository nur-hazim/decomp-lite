void vector_scale_add(double multiplier, uint size, double *src_vec, double *dst_vec)
{
  // Validate input: ensure size is positive
  if (size < 1) {
    return;
  }
  // Validate input: ensure multiplier is a valid non-zero number
  if (NAN(multiplier) || multiplier == 0.0) {
    return;
  }

  // Calculate remainder for handling non-aligned array sizes
  uint remainder = size & 3;
  uint start_index;

  if (remainder == 0) {
    start_index = 1;
  } else {
    // Handle the initial elements based on alignment and pointer overlap
    if (remainder == 1 || dst_vec == src_vec + 1) {
      *dst_vec += multiplier * (*src_vec);
      if ((size & 2) != 0) {
        dst_vec[1] += multiplier * src_vec[1];
        if (remainder == 3) {
          dst_vec[2] += multiplier * src_vec[2];
        }
      }
    } else {
      *dst_vec += multiplier * (*src_vec);
      dst_vec[1] += multiplier * src_vec[1];
      if (remainder != 2) {
        dst_vec[2] += multiplier * src_vec[2];
      }
    }
    start_index = remainder + 1;
    if (size < start_index) {
      return;
    }
  }

  // Check for memory overlap to determine if safe unrolling can be used
  if (src_vec + start_index - 1 < dst_vec + start_index + 3 && dst_vec + start_index - 1 < src_vec + start_index + 3) {
    // Optimized loop with bounds checking for the tail end
    for (uint index = start_index - 1; index <= size; index += 4) {
      dst_vec[index] += multiplier * src_vec[index];
      if (index + 1 <= size) dst_vec[index + 1] += multiplier * src_vec[index + 1];
      if (index + 2 <= size) dst_vec[index + 2] += multiplier * src_vec[index + 2];
      if (index + 3 <= size) dst_vec[index + 3] += multiplier * src_vec[index + 3];
    }
    return;
  }

  // Fallback loop: unrolled processing without internal bounds checks
  for (uint index = start_index - 1; index <= size; index += 4) {
    dst_vec[index] += multiplier * src_vec[index];
    dst_vec[index + 1] += multiplier * src_vec[index + 1];
    dst_vec[index + 2] += multiplier * src_vec[index + 2];
    dst_vec[index + 3] += multiplier * src_vec[index + 3];
  }
}
