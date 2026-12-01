void matrix_multiply(char mode, uint rows_a, uint cols_a, float *matrix_a, uint rows_b, long matrix_b,
                 int offset_b, long matrix_out, int offset_out)
{
  uint inner_dim = cols_a;
  uint processed_elements;
  int a_index = 0;
  float sum;

  // Check if operation mode is 'n' (normal) or 't' (transpose)
  if ((mode == 'n') || (mode == 't')) {
    // Swap dimensions if transpose mode is active and dimensions differ
    if (rows_b != rows_a) {
      inner_dim = rows_a;
      rows_b = cols_a;
    }

    if (mode == 'n') {
      // Normal matrix multiplication / dot product path
      if (rows_b > 0) {
        // Calculate starting address for the output buffer
        float *out_ptr = (float *)(matrix_out + (long)offset_out * 4);
        do {
          sum = 0.0f;
          if (inner_dim > 0) {
            // Unrolled loop for performance: process 4 elements at a time
            if (inner_dim >= 4) {
              long b_offset = 0;
              do {
                float *b_ptr = (float *)(matrix_b + (long)offset_b * 4 + b_offset);
                float *a_ptr = (float *)((long)matrix_a + b_offset + (long)a_index * 4);
                // Dot product accumulation (SIMD-style unrolling)
                sum += *b_ptr * *a_ptr + b_ptr[1] * a_ptr[1] + b_ptr[2] * a_ptr[2] + b_ptr[3] * a_ptr[3];
                b_offset += 0x10;
              } while (b_offset != (ulong)(inner_dim >> 2) << 4);
              
              // Handle remaining elements (tail end of the loop)
              processed_elements = inner_dim & 0xfffffffc;
              if ((inner_dim & 3) != 0) {
                sum += matrix_a[a_index + processed_elements] * *(float *)(matrix_b + (long)(offset_b + processed_elements) * 4);
                if (processed_elements + 1 < inner_dim) {
                  sum += matrix_a[a_index + processed_elements + 1] * *(float *)(matrix_b + (long)(offset_b + processed_elements + 1) * 4);
                  if (processed_elements + 2 < inner_dim) {
                    sum += matrix_a[a_index + processed_elements + 2] * *(float *)(matrix_b + (long)(offset_b + processed_elements + 2) * 4);
                  }
                }
              }
            }
          }
          // Store result and advance pointers
          *out_ptr++ = sum;
          a_index += inner_dim;
          // Check if all output rows/elements have been processed
          if (out_ptr == (float *)(matrix_out + ((long)(int)rows_b + (long)offset_out) * 4)) return;
        } while (1);
      }
    } else if (rows_b > 0) {
      // Transpose matrix multiplication path
      float *out_ptr = (float *)(matrix_b + (long)offset_b * 4);
      float *b_ptr = matrix_a;
      long out_row_idx = 0;
      do {
        sum = 0.0f;
        if (inner_dim > 0) {
          if (inner_dim >= 4) {
            float *a_ptr = out_ptr;
            float *a_ptr_trans = b_ptr;
            do {
              // Dot product accumulation for transposed access
              sum += *a_ptr_trans * *a_ptr + a_ptr_trans[1] * a_ptr[1] + a_ptr_trans[2] * a_ptr[2] + a_ptr_trans[3] * a_ptr[3];
              a_ptr_trans += 4; 
              a_ptr += 4;
            } while (a_ptr != out_ptr + (ulong)(inner_dim >> 2) * 4);
            
            // Handle remaining elements for transposed access
            processed_elements = inner_dim & 0xfffffffc;
            if (inner_dim != processed_elements) {
              sum += *(float *)(matrix_b + (long)(offset_b + processed_elements) * 4) * matrix_a[inner_dim * processed_elements + out_row_idx];
              if (processed_elements + 1 < inner_dim) {
                sum += matrix_a[inner_dim * processed_elements + inner_dim + out_row_idx] * *(float *)(matrix_b + (long)(processed_elements + 1 + offset_b) * 4);
                if (processed_elements + 2 < inner_dim) {
                  sum += matrix_a[inner_dim * processed_elements + 2 * inner_dim + out_row_idx] * *(float *)(matrix_b + (long)(processed_elements + 2 + offset_b) * 4);
                }
              }
            }
          }
        }
        // Store result in output buffer
        *(float *)(matrix_out + (long)offset_out * 4 + out_row_idx * 4) = sum;
        b_ptr++;
        out_row_idx++;
        if (out_row_idx == (long)(int)rows_b) return;
      } while (1);
    }
  }
}
