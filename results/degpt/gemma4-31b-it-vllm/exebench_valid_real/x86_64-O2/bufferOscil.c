undefined4 wrap_and_fetch_value(float base_offset, float *current_phase, long lookup_table, int table_size)
{
  float phase_index = *current_phase;
  float size_float = (float)table_size;

  // Perform modulo-like operation to keep fVar2 within the range [0, fVar3)
  if (size_float < phase_index) {
    while (size_float < phase_index) {
      phase_index -= size_float;
    }
    *current_phase = phase_index;
  }

  // Ensure fVar2 is not negative by wrapping it around fVar3
  if (phase_index < 0.0) {
    while (phase_index < 0.0) {
      phase_index += size_float;
    }
    *current_phase = phase_index;
  }

  // Use fVar2 as an index to retrieve a value from the array at param_3
  undefined4 table_value = *(undefined4 *)(lookup_table + (long)(int)phase_index * 4);
  
  // Update the value at param_2 by adding the base offset param_1
  *current_phase = base_offset + phase_index;
  
  return table_value;
}
