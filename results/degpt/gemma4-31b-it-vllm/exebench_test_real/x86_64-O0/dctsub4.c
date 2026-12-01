void apply_transformation(int index, long data_ptr)
{
  float temp_val;
  float scale_cos;
  float scale_sin;

  // Divide param_1 by 2 using right shift
  index = index >> 1;

  // Special case handling for param_1 == 2 (likely a 2D rotation or complex multiplication)
  if (index == 2) {
    // Pre-calculate scaling factors from global data
    scale_cos = cos_val * global_scale;
    scale_sin = sin_val * global_scale;
    
    // Temporary storage for the value at offset 4
    temp_val = *(float *)(data_ptr + 4);
    
    // Perform rotation/transformation on values at offset 4 and 12 (0xc)
    *(float *)(data_ptr + 4) = *(float *)(data_ptr + 0xc) * scale_sin + *(float *)(data_ptr + 4) * scale_cos;
    *(float *)(data_ptr + 0xc) = temp_val * scale_sin - *(float *)(data_ptr + 0xc) * scale_cos;
  }
  
  // Apply a global scale factor to the float element at the calculated index
  *(float *)(data_ptr + (long)index * 4) = *(float *)(data_ptr + (long)index * 4) * global_scale;
}
