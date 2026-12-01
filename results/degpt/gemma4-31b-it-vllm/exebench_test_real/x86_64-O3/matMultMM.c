undefined8 matrix_multiply_4x4(double *matrix_a, double *matrix_b, double *result_matrix)
{
  /* Check for specific memory alignment or pointer distance constraints */
  if ((0x7e < (ulong)((long)result_matrix + (0x3f - (long)matrix_a))) &&
      (0xfe < (ulong)((long)result_matrix + (0x7f - (long)matrix_b)))) {
    
    /* Perform a 4x4 matrix multiplication (unrolled) */
    /* Row 0 */
    result_matrix[0] = matrix_a[2] * matrix_b[8] + matrix_a[1] * matrix_b[4] + matrix_a[0] * matrix_b[0] + matrix_a[3] * matrix_b[0xc];
    result_matrix[1] = matrix_a[2] * matrix_b[9] + matrix_a[1] * matrix_b[5] + matrix_a[0] * matrix_b[1] + matrix_b[0xd] * matrix_a[3];
    
    /* Row 1 */
    result_matrix[6] = matrix_b[0xe] * matrix_a[7] + matrix_b[10] * matrix_a[6] + matrix_b[6] * matrix_a[5] + matrix_b[2] * matrix_a[4];
    result_matrix[7] = matrix_a[7] * matrix_b[0xf] + matrix_a[6] * matrix_b[0xb] + matrix_a[5] * matrix_b[7] + matrix_a[4] * matrix_b[3];
    
    /* Row 2 */
    result_matrix[2] = matrix_b[0xe] * matrix_a[3] + matrix_b[10] * matrix_a[2] + matrix_b[6] * matrix_a[1] + matrix_b[2] * matrix_a[0];
    result_matrix[3] = matrix_a[3] * matrix_b[0xf] + matrix_a[2] * matrix_b[0xb] + matrix_a[1] * matrix_b[7] + matrix_a[0] * matrix_b[3];
    
    /* Row 3 */
    result_matrix[4] = matrix_a[6] * matrix_b[8] + matrix_a[5] * matrix_b[4] + matrix_a[4] * matrix_b[0] + matrix_a[7] * matrix_b[0xc];
    result_matrix[5] = matrix_a[6] * matrix_b[9] + matrix_a[5] * matrix_b[5] + matrix_a[4] * matrix_b[1] + matrix_b[0xd] * matrix_a[7];
    
    /* Remaining matrix elements calculation */
    result_matrix[8] = matrix_b[0xc] * matrix_a[0xb] + matrix_b[8] * matrix_a[10] + matrix_b[4] * matrix_a[9] + matrix_b[0] * matrix_a[8];
    result_matrix[9] = matrix_b[9] * matrix_a[10] + matrix_b[5] * matrix_a[9] + matrix_b[1] * matrix_a[8] + matrix_b[0xd] * matrix_a[0xb];
    result_matrix[10] = matrix_b[2] * matrix_a[8] + matrix_b[6] * matrix_a[9] + matrix_b[10] * matrix_a[10] + matrix_b[0xe] * matrix_a[0xb];
    result_matrix[0xb] = matrix_a[0xb] * matrix_b[0xf] + matrix_a[10] * matrix_b[0xb] + matrix_a[9] * matrix_b[7] + matrix_b[3] * matrix_a[8];
    result_matrix[0xc] = matrix_b[0xc] * matrix_a[0xf] + matrix_b[8] * matrix_a[0xe] + matrix_b[4] * matrix_a[0xd] + matrix_b[0] * matrix_a[0xc];
    result_matrix[0xd] = matrix_b[9] * matrix_a[0xe] + matrix_b[5] * matrix_a[0xd] + matrix_b[1] * matrix_a[0xc] + matrix_b[0xd] * matrix_a[0xf];
    result_matrix[0xe] = matrix_b[2] * matrix_a[0xc] + matrix_b[6] * matrix_a[0xd] + matrix_b[10] * matrix_a[0xe] + matrix_b[0xe] * matrix_a[0xf];
    result_matrix[0xf] = matrix_a[0xf] * matrix_b[0xf] + matrix_a[0xe] * matrix_b[0xb] + matrix_a[0xd] * matrix_b[7] + matrix_b[3] * matrix_a[0xc];
    
    return 0;
  }

  /* Fallback: Standard 4x4 matrix multiplication using a loop */
  for (int i = 0; i < 16; i += 4) {
    result_matrix[0] = matrix_a[i + 3] * matrix_b[12] + matrix_a[i + 2] * matrix_b[8] + matrix_a[i + 1] * matrix_b[4] + matrix_a[i] * matrix_b[0];
    result_matrix[1] = matrix_b[13] * matrix_a[i + 3] + matrix_b[9] * matrix_a[i + 2] + matrix_b[5] * matrix_a[i + 1] + matrix_a[i] * matrix_b[1];
    result_matrix[2] = matrix_b[14] * matrix_a[i + 3] + matrix_b[10] * matrix_a[i + 2] + matrix_b[6] * matrix_a[i + 1] + matrix_b[2] * matrix_a[i];
    result_matrix[3] = matrix_b[15] * matrix_a[i + 3] + matrix_b[11] * matrix_a[i + 2] + matrix_b[7] * matrix_a[i + 1] + matrix_b[3] * matrix_a[i];
    result_matrix += 4; // Advance output pointer to the next row
  }
  return 0;
}
