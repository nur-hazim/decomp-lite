void matrix_vector_multiply(char transpose, int rows, int cols, float *matrix, int row_stride, float *vector_in, int vector_offset, float *vector_out, int output_offset)
{
  int i;
  int j;
  float sum;
  int current_rows;
  int current_cols;

  if ((transpose == 'n') || (transpose == 't')) {
    current_cols = rows;
    current_rows = cols;
    if (row_stride == rows) {
      current_cols = cols;
      current_rows = rows;
    }
    if (transpose == 'n') {
      for (i = 0; i < current_rows; i++) {
        sum = 0.0f;
        for (j = 0; j < current_cols; j++) {
          sum += vector_in[j + vector_offset] * matrix[j + i * current_cols]; //fixed
        }
        vector_out[output_offset + i] = sum; //fixed
      }
    }
    else {
      for (i = 0; i < current_rows; i++) {
        sum = 0.0f;
        for (j = 0; j < current_cols; j++) {
          sum += vector_in[j + vector_offset] * matrix[i + j * current_cols]; //fixed
        }
        vector_out[output_offset + i] = sum; //fixed
      }
    }
  }
} //fixed
