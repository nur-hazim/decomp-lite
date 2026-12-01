undefined4 wrap_and_get_element(float base_offset, float *current_value, long data_array, int modulo_limit)
{
  float wrapped_val = *current_value;
  float limit_float = (float)modulo_limit;

  // Wrap value down if it exceeds the upper bound (modulo-like behavior)
  if (limit_float < wrapped_val) {
    while (limit_float < wrapped_val) {
      wrapped_val -= limit_float;
    }
    *current_value = wrapped_val;
  }

  // Wrap value up if it is negative
  if (wrapped_val < 0.0) {
    while (wrapped_val < 0.0) {
      wrapped_val += limit_float;
    }
    *current_value = wrapped_val;
  }

  // Access element from array using the wrapped value as an index
  undefined4 element_value = *(undefined4 *)(data_array + (long)(int)wrapped_val * 4);
  
  // Update the pointer value by adding the base offset
  *current_value = base_offset + wrapped_val;
  
  return element_value;
}
