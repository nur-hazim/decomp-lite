void rotate_and_scale(int index, long data_ptr)
{
  // Check if the shifted parameter equals 2
  if (index >> 1 == 2) {
    // Load float values from offsets 4 and 12 of the base pointer
    float val_x = *(float *)(data_ptr + 4);
    float val_y = *(float *)(data_ptr + 0xc);
    
    // Perform a 2D rotation or complex multiplication using global constants
    *(float *)(data_ptr + 4) = val_x * cos_theta + val_y * sin_theta;
    *(float *)(data_ptr + 0xc) = val_x * sin_theta - val_y * cos_theta;
  }
  
  // Scale the float value at the calculated index by a global constant
  *(float *)(data_ptr + (long)(index >> 1) * 4) *= scale_factor;
}
