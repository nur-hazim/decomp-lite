void scale_array(float scalar, float *data_array)
{
  float *current_ptr = data_array; // Initialize pointer to the start of the array
  do {
    // Multiply four consecutive elements by the scalar value
    current_ptr[0] *= scalar;
    current_ptr[1] *= scalar;
    current_ptr[2] *= scalar;
    current_ptr[3] *= scalar;
    
    current_ptr += 4; // Advance pointer by 4 float elements
  } while (current_ptr < data_array + 0x10); // Continue until 16 elements (0x10) have been processed
}
