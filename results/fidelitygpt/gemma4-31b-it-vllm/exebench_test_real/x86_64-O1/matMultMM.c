void matrix_multiply_vector(double *input_vector, long matrix_base, long result_base)
{
  double *current_vector_ptr;
  double *current_matrix_row;
  double *current_matrix_element;
  long row_idx;
  int col_offset;
  double sum;
  
  col_offset = 0;
  do {
    current_matrix_row = (double *)(matrix_base + 0x80);
    row_idx = 0;
    do {
      current_matrix_element = current_matrix_row - 2; 
      sum = 0.0;
      current_vector_ptr = input_vector;
      do {
        sum = sum + (*current_matrix_element * (*current_vector_ptr));
        current_matrix_element = current_matrix_element + 4;
        current_vector_ptr = current_vector_ptr + 1;
      } while (current_matrix_element != current_matrix_row);
      
      ((double *)result_base)[row_idx] = sum;
      row_idx = row_idx + 1;
      current_matrix_row = current_matrix_row + 1;
    } while (row_idx != 4);
    
    col_offset = col_offset + 4;
    result_base = result_base + 0x20;
    input_vector = input_vector + 4;
  } while (col_offset != 0x10);
} //fixed
