void scale_vector(double scale, double *result, double *input)
{
  result[0] = input[0] * scale;
  result[1] = input[1] * scale; //fixed
  result[2] = input[2] * scale; //fixed
  result[3] = input[3] * scale; //fixed
} //fixed
