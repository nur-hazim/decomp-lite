void wrap_and_offset(float offset, float *value, undefined8 unused, int modulo_base)
{
  // Convert integer divisor/modulo base to float
  float f_modulo_base = (float)modulo_base;

  // Perform floating-point modulo operation (positive wrap)
  while (f_modulo_base < *value) {
    *value -= f_modulo_base;
  }
  
  // Ensure the result is not negative (negative wrap)
  while (*value < 0.0f) {
    *value += f_modulo_base;
  }
  
  // Apply offset/increment to the wrapped value
  *value += offset;
}
