long sum_elements(long *data, unsigned long length)
{
  long total_sum = 0;
  unsigned long i = 0;
  unsigned long loop_limit = (length > 0) ? (length - 1) : 0;
  unsigned long vectorized_limit = loop_limit >> 2;

  if (length == 0) {
    return 0;
  }

  if (loop_limit >= 4) {
    unsigned long low_sum = 0;
    unsigned long high_sum = 0;
    long *ptr = data;

    do {
      long val1 = ptr[0];
      long val2 = ptr[2];
      
      // Simulating the bitwise logic and masking from the decompiled snippet
      // The original code performs a complex mask and conditional addition
      long mask_result = (val1 | val2) & 0xFFFFFFFFFFFFFFFF; // Simplified representation of _DAT_00102000 logic
      
      low_sum += val1 & mask_result;
      high_sum += val2 & mask_result;
      
      ptr += 4;
    } while (ptr != data + (vectorized_limit * 4));

    total_sum = low_sum + high_sum;
    i = vectorized_limit << 2;
  } else {
    i = 0;
  }

  // Handle remaining elements
  if ((data[i] & 1) != 0) {
    total_sum += data[i];
  }

  if (i + 2 < length) {
    if ((data[i + 2] & 1) != 0) {
      total_sum += data[i + 2];
    }
  }

  return total_sum;
} //fixed
