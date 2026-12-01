void matrix_vector_multiply(char transpose_mode, int dim_a, int dim_b, long matrix_a, int dim_check, long vector_b,
                 int offset_b, long vector_out, int offset_out)
{
  int i, j;
  float sum;
  int rows, cols;

  // Check if operation mode is 'n' (normal) or 't' (transpose)
  if (transpose_mode == 'n' || transpose_mode == 't') {
    cols = dim_a;
    rows = dim_b;
    
    // Adjust dimensions if param_5 matches the column count
    if (dim_check == dim_a) {
      cols = dim_b;
      rows = dim_a;
    }

    // Iterate through each row of the output vector
    for (i = 0; i < rows; i++) {
      sum = 0.0f; // Initialize accumulator for dot product
      
      // Iterate through columns to perform vector-matrix multiplication
      for (j = 0; j < cols; j++) {
        // Fetch value from the second matrix/vector (param_6) with offset param_7
        float val_6 = *(float *)(vector_b + (long)(j + offset_b) * 4);
        
        // Fetch value from the first matrix (param_4) based on normal or transposed access
        float val_4 = (transpose_mode == 'n') 
                      ? *(float *)(matrix_a + (long)(j + i * cols) * 4) // Row-major
                      : *(float *)(matrix_a + (long)(i + j * cols) * 4); // Column-major
        
        // Accumulate the product
        sum += val_6 * val_4;
      }
      // Store the resulting dot product into the output array (param_8) at offset param_9
      *(float *)(vector_out + (long)(offset_out + i) * 4) = sum;
    }
  }
}
