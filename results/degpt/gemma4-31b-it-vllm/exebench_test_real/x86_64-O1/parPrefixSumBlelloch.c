undefined4 compute_fft_butterfly(long data_ptr, int size, int index)
{
  int stride;
  int depth = 0;

  // Handle base cases where the size/depth (param_2) is less than 2
  if (size < 2) {
    // If index (param_3) is non-zero, return the value at that offset
    if (index != 0) return *(undefined4 *)(data_ptr + (long)index * 4);
    // Otherwise, initialize the base element to 0
    *(undefined4 *)(data_ptr - 4 + (long)size * 4) = 0;
  } else {
    stride = 1;
    // Iteratively process elements in powers of 2 (likely building a tree or FFT-like structure)
    do {
      int next_stride = stride * 2;
      // Check if current index is divisible by the current stride
      if (index % next_stride == 0) {
        int *ptr_low = (int *)(data_ptr - 4 + (long)(index + next_stride) * 4);
        *ptr_low += *ptr_low; // Double the value at the calculated offset
      }
      depth++;
      stride = next_stride;
    } while (stride < size);

    // Initialize boundary element if index is 0
    if (index == 0) {
      *(undefined4 *)(data_ptr - 4 + (long)size * 4) = 0;
    }
  }

  // Reverse pass: process elements from largest stride down to 1
  for (stride = 1 << (depth - 1 & 0x1f); stride > 0; stride >>= 1) {
    if (index % (stride * 2) == 0) {
      int *ptr_low = (int *)(data_ptr - 4 + (long)(index + stride) * 4);
      int *ptr_high = (int *)(data_ptr - 4 + (long)(stride * 2 + index) * 4);
      
      // Perform a swap and add operation (similar to a butterfly operation in FFT)
      int temp = *ptr_low;
      *ptr_low = *ptr_high;
      *ptr_high = *ptr_high + temp;
    }
  }

  // Return the final computed value at the requested index
  return *(undefined4 *)(data_ptr + (long)index * 4);
}
