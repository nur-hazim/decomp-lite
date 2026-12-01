void copy_matrix_and_params(long src_matrix, long dest_matrix, long *out_params)
{
  int i;
  int j;
  
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
      dest_matrix[i][j] = src_matrix[i][j]; //fixed
    }
  }
  out_params[0] = src_matrix->param_a; //fixed
  out_params[1] = src_matrix->param_b; //fixed
  out_params[2] = src_matrix->param_c; //fixed
}
