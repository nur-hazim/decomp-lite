void scale_vector(double scale, double *result, double *input)
{
  result[0] = scale * input[0];
  result[1] = scale * input[1];
  result[2] = scale * input[2];
  result[3] = scale * input[3];
} //fixed
