void matrix_multiply(char mode, int rows_a, int cols_a, float *matrix_a, int rows_b, long matrix_b,
                 int lda, long matrix_c, int ldc)
{
  int k_dim = rows_a;
  int row_offset;
  long col_offset;
  float sum;

  // Check if operation mode is 'n' (normal) or 't' (transpose)
  if ((mode == 'n') || (mode == 't')) {
    // Swap dimensions if param_5 matches param_2
    if (rows_b == rows_a) {
      int temp = cols_a;
      cols_a = rows_a;
      k_dim = temp;
    }

    if (mode == 'n') {
      // Normal matrix multiplication/dot product logic
      if (cols_a > 0) {
        float *ptr_c = (float *)(matrix_c + (long)ldc * 4);
        row_offset = 0;
        do {
          sum = 0.0;
          if (k_dim > 0) {
            col_offset = 0;
            do {
              // Accumulate dot product of row from param_4 and column from param_6
              sum += *(float *)((long)matrix_a + col_offset + (long)row_offset * 4) *
                       *(float *)(matrix_b + (long)lda * 4 + col_offset);
              col_offset += 4;
            } while (col_offset != (long)k_dim * 4);
          }
          *ptr_c++ = sum; // Store result in output buffer
          row_offset += k_dim;
        } while (ptr_c != (float *)(matrix_c + ((long)ldc + (long)cols_a) * 4));
      }
    } else if (cols_a > 0) {
      // Transposed matrix multiplication/dot product logic
      col_offset = 0;
      do {
        sum = 0.0;
        float *ptr_c = (float *)(matrix_b + (long)lda * 4);
        float *ptr_a = matrix_a;
        if (k_dim > 0) {
          do {
            sum += *ptr_a++ * *ptr_c++;
            ptr_a += (k_dim - 1); 
            ptr_a = (float *)((long)ptr_a - (long)k_dim + (long)k_dim); 
          } while (ptr_c != (float *)(matrix_b + ((long)k_dim + (long)lda) * 4));
        }
        
        // Recalculate dot product for the current element
        ptr_c = (float *)(matrix_b + (long)lda * 4);
        ptr_a = matrix_a;
        sum = 0.0;
        if (k_dim > 0) {
          int k = 0;
          while (k < k_dim) {
            sum += ptr_a[k] * ptr_c[k];
            k++;
          }
        }
        // Store result in output buffer at calculated offset
        *(float *)(matrix_c + (long)ldc * 4 + col_offset * 4) = sum;
        col_offset++;
        matrix_a++; // Advance input pointer
      } while (col_offset != cols_a);
    }
  }
}
