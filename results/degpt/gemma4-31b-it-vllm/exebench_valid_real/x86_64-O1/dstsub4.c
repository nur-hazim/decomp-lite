void rotate_and_scale_vector(int index_flag, long vector_ptr)
{
  // Check if the shifted parameter equals 2 (param_1 is 4 or 5)
  if (index_flag >> 1 == 2) {
    // Temporary storage for the float value at offset 0xc
    float temp_val = *(float *)(vector_ptr + 0xc);
    
    // Perform a 2D rotation or complex multiplication on values at offset 0xc and 0x4
    *(float *)(vector_ptr + 0xc) = temp_val * cos_theta + *(float *)(vector_ptr + 4) * sin_theta;
    *(float *)(vector_ptr + 4) = temp_val * sin_theta - *(float *)(vector_ptr + 4) * cos_theta;
  }
  
  // Scale the float value at the calculated index by a constant factor
  *(float *)(vector_ptr + (long)(index_flag >> 1) * 4) *= scale_factor;
}
