void rotate_and_scale_vector(int index, long vector_ptr)
{
  // Check if param_1 shifted right by 1 equals 2 (param_1 is 4 or 5)
  if (index >> 1 == 2) {
    // Load float values from offsets 4 and 12 of the base pointer
    float x_coord = *(float *)(vector_ptr + 4);
    float y_coord = *(float *)(vector_ptr + 0xc);
    
    // Perform a 2D rotation or complex multiplication using global constants
    *(float *)(vector_ptr + 4) = x_coord * cos_theta + y_coord * sin_theta;
    *(float *)(vector_ptr + 0xc) = x_coord * sin_theta - y_coord * cos_theta;
  }
  
  // Scale the float value at the calculated index by a global constant
  *(float *)(vector_ptr + (long)(index >> 1) * 4) *= scale_factor;
}
