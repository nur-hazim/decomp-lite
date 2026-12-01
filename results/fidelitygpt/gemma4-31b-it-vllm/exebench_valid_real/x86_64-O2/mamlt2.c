void matrix_multiply_vector(double *input_vec, double *matrix, double *output_vec)
{
  int offset;
  double temp;

  offset = 0;
  do {
    temp = matrix[4] * input_vec[offset]; //fixed
    output_vec[offset] = temp; //fixed
    output_vec[offset] = matrix[8] * input_vec[offset + 1] + temp; //fixed
    temp = input_vec[offset] * matrix[5]; //fixed
    output_vec[offset + 1] = temp; //fixed
    output_vec[offset + 1] = input_vec[offset + 1] * matrix[9] + temp; //fixed
    offset += 3;
  } while (offset < 12);
} //fixed
