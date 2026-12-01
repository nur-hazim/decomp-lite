/**
 * Scales a 4-element vector by a scalar value.
 * 
 * @param param_1 Scalar multiplier
 * @param param_2 Output vector (destination)
 * @param param_3 Input vector (source)
 */
void scale_vector(double scalar, double *dest, double *src)
{
  // Multiply each element of the source vector by the scalar and store in destination
  *dest = scalar * *src;          // Index 0
  dest[1] = scalar * src[1];      // Index 1
  dest[2] = scalar * src[2];      // Index 2
  dest[3] = scalar * src[3];      // Index 3
  return;
}
