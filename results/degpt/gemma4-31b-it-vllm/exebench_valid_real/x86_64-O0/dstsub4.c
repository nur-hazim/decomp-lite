void rotate_and_scale_vector(int index, long vector_ptr)
{
  // Divide param_1 by 2
  index >>= 1;

  // Check if the shifted value equals 2
  if (index == 2) {
    // Pre-calculate scaling factors using global constants
    float cos_scale = cos_theta * scale_factor;
    float sin_scale = sin_theta * scale_factor;
    
    // Load value from offset 0xc of the structure/array
    float z_component = *(float *)(vector_ptr + 0xc);
    
    // Perform a 2D rotation or complex multiplication transformation
    *(float *)(vector_ptr + 0xc) = *(float *)(vector_ptr + 4) * sin_scale + z_component * cos_scale;
    *(float *)(vector_ptr + 4) = z_component * sin_scale - *(float *)(vector_ptr + 4) * cos_scale;
  }
  
  // Scale the float value at the calculated index by a global constant
  *(float *)(vector_ptr + (long)index * 4) *= scale_factor;
}
