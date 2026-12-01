void rotate_and_scale(int index_flag, long data_ptr)
{
  // Check if the shifted parameter equals 2
  if (index_flag >> 1 == 2) {
    // Temporary storage for the float value at offset 4
    float current_val = *(float *)(data_ptr + 4);
    
    // Perform a 2D rotation or complex multiplication transformation
    // New Value at offset 4 = (val4 * cos) + (val12 * sin)
    *(float *)(data_ptr + 4) = current_val * cos_theta + *(float *)(data_ptr + 0xc) * sin_theta;
    
    // New Value at offset 12 = (val4 * sin) - (val12 * cos)
    *(float *)(data_ptr + 0xc) = current_val * sin_theta - *(float *)(data_ptr + 0xc) * cos_theta;
  }
  
  // Scale the float value at the calculated offset by a constant factor
  *(float *)(data_ptr + (long)(index_flag >> 1) * 4) *= scale_factor;
}
