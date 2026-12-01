/**
 * Scales an array of 16 floats by a given multiplier.
 * 
 * @param param_1 The scaling factor (multiplier).
 * @param param_2 Pointer to the float array to be modified.
 */
void scale_float_array(float multiplier, long data_ptr)
{
  // Cast the long parameter to a float pointer to access the array
  float *float_array = (float *)data_ptr;

  // Iterate through the first 16 elements of the array
  for (int index = 0; index < 16; index++) {
    // Multiply each element by the scaling factor
    float_array[index] *= multiplier;
  }
}
