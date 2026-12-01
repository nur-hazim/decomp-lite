void find_first_non_zero(long data_array, int limit, int *current_index)
{
  // Iterate from the current index stored in param_3 up to the limit param_2
  for (long index = (long)*current_index; index <= (long)limit; index++) {
    // Check if the integer at the calculated offset in the array (param_1) is non-zero
    if (*(int *)(data_array + index * 4) != 0) {
      // Update the index in param_3 to the current position and exit
      *current_index = (int)index;
      return;
    }
  }
}
