/**
 * Scales an array of 16 floats by a given multiplier.
 * 
 * @param param_1 The scaling factor.
 * @param param_2 Pointer to the float array to be modified.
 */
void scale_array(float multiplier, float *data_array)
{
  // Iterate through the first 16 elements of the array
  for (int i = 0; i < 16; i++) {
    // Multiply each element by the scaling factor
    data_array[i] *= multiplier;
  }
}
