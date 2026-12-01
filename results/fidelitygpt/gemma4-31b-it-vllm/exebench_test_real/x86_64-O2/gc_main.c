void matrix_multiply_3x3(int *input_matrix, long matrix_data, long output_matrix)
{
  int row;
  int col;
  int k;
  int sum;
  int *data_ptr = (int *)(matrix_data + 0x24);

  for (row = 0; row < 3; row++) {
    for (col = 0; col < 3; col++) {
      sum = 0;
      for (k = 0; k < 3; k++) {
        sum += input_matrix[row * 3 + k] * data_ptr[col * 3 + k];
      }
      ((int *)output_matrix)[row * 3 + col] = sum;
    }
    input_matrix += 3;
    output_matrix += 12;
  }
} //fixed
