undefined4 wrap_and_sample(float phase_step, float *phase_accumulator, long lookup_table, int table_size)
{
  // Cast the divisor/modulo range to float
  float float_table_size = (float)table_size;

  // Perform floating-point modulo operation (positive wrap)
  while (float_table_size < *phase_accumulator) {
    *phase_accumulator -= float_table_size;
  }
  // Handle negative values to ensure the result is within [0, fVar3)
  while (*phase_accumulator < 0.0f) {
    *phase_accumulator += float_table_size;
  }

  // Use the wrapped value as an index to retrieve a value from the array at param_3
  undefined4 sample_value = *(undefined4 *)(lookup_table + (long)(int)*phase_accumulator * 4);
  
  // Increment the accumulator/phase by the step value
  *phase_accumulator += phase_step;
  
  return sample_value;
}
