/**
 * Scales a 4-element double array (vector) by a scalar value.
 * 
 * @param param_1 Scalar multiplier
 * @param param_2 Pointer to the destination array (output)
 * @param param_3 Pointer to the source array (input)
 */
void scale_vector(double scalar, double *dest, double *src)
{
  // Multiply each element of the source array by the scalar and store in destination
  *dest = *src * scalar;         // Index 0
  dest[1] = src[1] * scalar;     // Index 1
  dest[2] = src[2] * scalar;     // Index 2
  dest[3] = scalar * src[3];     // Index 3
  return;
}
