void matrix_multiply_2x2(long matrix_a, long matrix_b, long result_matrix)
{
  /* Calculate first element of result: (p1[0] * p2[0]) + (p1[1] * p2[2]) */
  *(double *)(result_matrix + 0x20) = *(double *)(matrix_b + 0x20) * *(double *)(matrix_a + 0x20) + *(double *)(matrix_a + 0x28) * *(double *)(matrix_b + 0x38);
  
  /* Calculate second element of result: (p1[0] * p2[1]) + (p1[1] * p2[3]) */
  *(double *)(result_matrix + 0x28) = *(double *)(matrix_a + 0x20) * *(double *)(matrix_b + 0x28) + *(double *)(matrix_a + 0x28) * *(double *)(matrix_b + 0x40);
  
  /* Calculate third element of result: (p1[2] * p2[0]) + (p1[3] * p2[2]) */
  *(double *)(result_matrix + 0x38) = *(double *)(matrix_a + 0x38) * *(double *)(matrix_b + 0x20) + *(double *)(matrix_a + 0x40) * *(double *)(matrix_b + 0x38);
  
  /* Calculate fourth element of result: (p1[2] * p2[1]) + (p1[3] * p2[3]) */
  *(double *)(result_matrix + 0x40) = *(double *)(matrix_a + 0x38) * *(double *)(matrix_b + 0x28) + *(double *)(matrix_a + 0x40) * *(double *)(matrix_b + 0x40);
}
