void rotate_and_scale_vector(int index_flag, long vector_ptr)
{
  // Check if the shifted parameter equals 2 (param_1 is 4 or 5)
  if (index_flag >> 1 == 2) {
    // Load float values from offsets 0x0C and 0x04 of the base pointer
    float val_x = *(float *)(vector_ptr + 0xc);
    float val_y = *(float *)(vector_ptr + 4);
    
    // Perform a 2D rotation or complex multiplication using global constants
    *(float *)(vector_ptr + 0xc) = val_x * cos_theta + val_y * sin_theta;
    *(float *)(vector_ptr + 4) = val_x * sin_theta - val_y * cos_theta;
  }
  
  // Scale the float value at the calculated index by a global constant
  *(float *)(vector_ptr + (long)(index_flag >> 1) * 4) *= scale_factor;
}
