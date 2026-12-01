undefined4 wrap_and_get_element(float base_offset, float *current_index, long data_array, int array_size)
{
  float normalized_index = *current_index;
  float size_float = (float)array_size;

  // Perform modulo operation: ensure fVar2 is within [0, fVar3)
  if (size_float < normalized_index) {
    while (size_float < normalized_index) {
      normalized_index -= size_float;
    }
    *current_index = normalized_index;
  }

  // Handle negative values: wrap fVar2 back into positive range
  normalized_index = *current_index;
  if (normalized_index < 0.0) {
    while (normalized_index < 0.0) {
      normalized_index += size_float;
    }
    *current_index = normalized_index;
  }

  // Access element from array at param_3 using fVar2 as an index
  undefined4 element_value = *(undefined4 *)(data_array + (long)(int)normalized_index * 4);
  
  // Update param_2 by adding the base offset param_1
  *current_index = base_offset + normalized_index;
  
  return element_value;
}
