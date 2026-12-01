void matrix_multiply(char transpose, int rows_a, int cols_a, float *matrix_a, int rows_b, long offset_b,
                     int cols_b, long offset_out, int offset_out_start)
{
  float *out_ptr;
  int i, j;
  float sum;

  if ((transpose == 'n') || (transpose == 't')) {
    int k_limit = rows_a;
    if (rows_b == rows_a) {
      k_limit = cols_a;
      cols_a = rows_a;
    }

    if (transpose == 'n') {
      if (0 < cols_a) {
        out_ptr = &((float *)offset_out)[offset_out_start]; //fixed I1
        i = 0;
        do {
          sum = 0.0;
          if (0 < k_limit) {
            for (j = 0; j < k_limit; ++j) {
              sum += matrix_a[i + j * cols_a] * ((float *)offset_b)[cols_b * 4 / 4 + j]; //fixed I1, I4
            }
          }
          *out_ptr = sum;
          out_ptr++;
          i += k_limit;
        } while (out_ptr != &((float *)offset_out)[offset_out_start + cols_a]); //fixed I1
      }
    }
    else if (0 < cols_a) {
      for (i = 0; i < cols_a; ++i) {
        sum = 0.0;
        float *b_ptr = &((float *)offset_b)[cols_b]; //fixed I1
        float *a_ptr = matrix_a;
        if (0 < k_limit) {
          do {
            sum += *a_ptr * *b_ptr;
            a_ptr += k_limit;
            b_ptr++;
          } while (b_ptr != &((float *)offset_b)[cols_b + k_limit]); //fixed I1
        }
        ((float *)offset_out)[offset_out_start + i] = sum; //fixed I1
        matrix_a++;
      }
    }
  }
} //fixed I5
