void find_first_nonzero(long buffer, int limit, int *current_index)
{
  // Iterate from the current index stored in param_3 up to the limit param_2
  for (long index = *current_index; index <= limit; index++) {
    // Check if the integer at the calculated offset in the buffer is non-zero
    if (*(int *)(buffer + index * 4) != 0) {
      // Update the index to the first non-zero element found
      *current_index = (int)index;
      return;
    }
  }
}
