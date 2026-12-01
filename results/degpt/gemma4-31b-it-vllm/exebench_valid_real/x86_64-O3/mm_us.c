void matrix_multiply_4x4(float *matrix_a, float *matrix_b, float *result_matrix)
{
  /* Check for specific memory alignment or pointer distance constraints */
  if ((0x7e < (ulong)((long)result_matrix + (0x3f - (long)matrix_b))) &&
      (0x7e < (ulong)((long)result_matrix + (0x3f - (long)matrix_a)))) {
    
    /* Unrolled 4x4 matrix multiplication: param_3 = param_2 * param_1 */
    /* Column 0 */
    result_matrix[0] = matrix_b[0] * matrix_a[0] + matrix_b[4] * matrix_a[1] + matrix_b[8] * matrix_a[2] + matrix_b[0xc] * matrix_a[3];
    result_matrix[1] = matrix_b[1] * matrix_a[0] + matrix_b[5] * matrix_a[1] + matrix_b[9] * matrix_a[2] + matrix_b[0xd] * matrix_a[3];
    result_matrix[2] = matrix_b[2] * matrix_a[0] + matrix_b[6] * matrix_a[1] + matrix_b[10] * matrix_a[2] + matrix_b[0xe] * matrix_a[3];
    result_matrix[3] = matrix_b[3] * matrix_a[0] + matrix_b[7] * matrix_a[1] + matrix_b[0xb] * matrix_a[2] + matrix_b[0xf] * matrix_a[3];
    
    /* Column 1 */
    result_matrix[4] = matrix_b[0] * matrix_a[4] + matrix_b[4] * matrix_a[5] + matrix_b[8] * matrix_a[6] + matrix_b[0xc] * matrix_a[7];
    result_matrix[5] = matrix_b[1] * matrix_a[4] + matrix_b[5] * matrix_a[5] + matrix_b[9] * matrix_a[6] + matrix_b[0xd] * matrix_a[7];
    result_matrix[6] = matrix_b[2] * matrix_a[4] + matrix_b[6] * matrix_a[5] + matrix_b[10] * matrix_a[6] + matrix_b[0xe] * matrix_a[7];
    result_matrix[7] = matrix_b[3] * matrix_a[4] + matrix_b[7] * matrix_a[5] + matrix_b[0xb] * matrix_a[6] + matrix_b[0xf] * matrix_a[7];
    
    /* Column 2 */
    result_matrix[8] = matrix_b[0] * matrix_a[8] + matrix_b[4] * matrix_a[9] + matrix_b[8] * matrix_a[10] + matrix_b[0xc] * matrix_a[11];
    result_matrix[9] = matrix_b[1] * matrix_a[8] + matrix_b[5] * matrix_a[9] + matrix_b[9] * matrix_a[10] + matrix_b[0xd] * matrix_a[11];
    result_matrix[10] = matrix_b[2] * matrix_a[8] + matrix_b[6] * matrix_a[9] + matrix_b[10] * matrix_a[10] + matrix_b[0xe] * matrix_a[11];
    result_matrix[11] = matrix_b[3] * matrix_a[8] + matrix_b[7] * matrix_a[9] + matrix_b[0xb] * matrix_a[10] + matrix_b[0xf] * matrix_a[11];
    
    /* Column 3 */
    result_matrix[12] = matrix_b[0] * matrix_a[12] + matrix_b[4] * matrix_a[13] + matrix_b[8] * matrix_a[14] + matrix_b[0xc] * matrix_a[15];
    result_matrix[13] = matrix_b[1] * matrix_a[12] + matrix_b[5] * matrix_a[13] + matrix_b[9] * matrix_a[14] + matrix_b[0xd] * matrix_a[15];
    result_matrix[14] = matrix_b[2] * matrix_a[12] + matrix_b[6] * matrix_a[13] + matrix_b[10] * matrix_a[14] + matrix_b[0xe] * matrix_a[15];
    result_matrix[15] = matrix_b[3] * matrix_a[12] + matrix_b[7] * matrix_a[13] + matrix_b[0xb] * matrix_a[14] + matrix_b[0xf] * matrix_a[15];
    return;
  }

  /* Fallback loop for matrix multiplication if constraints are not met */
  for (int i = 0; i < 16; i += 4) {
    result_matrix[0] = matrix_b[0] * matrix_a[i] + matrix_b[4] * matrix_a[i+1] + matrix_b[8] * matrix_a[i+2] + matrix_b[0xc] * matrix_a[i+3];
    result_matrix[1] = matrix_b[1] * matrix_a[i] + matrix_b[5] * matrix_a[i+1] + matrix_b[9] * matrix_a[i+2] + matrix_b[0xd] * matrix_a[i+3];
    result_matrix[2] = matrix_b[2] * matrix_a[i] + matrix_b[6] * matrix_a[i+1] + matrix_b[10] * matrix_a[i+2] + matrix_b[0xe] * matrix_a[i+3];
    result_matrix[3] = matrix_b[3] * matrix_a[i] + matrix_b[7] * matrix_a[i+1] + matrix_b[0xb] * matrix_a[i+2] + matrix_b[0xf] * matrix_a[i+3];
    
    /* Advance pointers to the next column/output block */
    matrix_a += 4;
    result_matrix += 4;
  }
}
