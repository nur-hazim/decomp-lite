void matrix_multiply_vector(double *input_vec, double *matrix, double *output_vec)
{
  int offset;
  double temp;

  offset = 32;
  do {
    temp = matrix[4] * input_vec[offset / 8]; //fixed
    output_vec[offset / 8] = temp; //fixed
    output_vec[offset / 8] = matrix[7] * input_vec[(offset + 8) / 8] + temp; //fixed
    temp = input_vec[offset / 8] * matrix[5]; //fixed
    output_vec[(offset + 8) / 8] = temp; //fixed
    output_vec[(offset + 8) / 8] = input_vec[(offset + 8) / 8] * matrix[8] + temp; //fixed
    offset = offset + 24;
  } while (offset != 80);
} //fixed
