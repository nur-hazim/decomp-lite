/**
 * Increments values from a short array and stores them in an integer array.
 * 
 * @param param_1 Destination integer array
 * @param param_2 Source short array
 */
void increment_and_store(int *dest_array, short *src_array)
{
  // Iterate through the first 4 elements of the arrays
  for (int i = 0; i < 4; i++) {
    // Add 1 to the short value and assign the result to the integer array
    dest_array[i] = src_array[i] + 1;
  }
}
