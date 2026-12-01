void compute_dot_products(double *vec_a, double *vec_b, double *result)
{
  result[0] = vec_a[0] * vec_b[0] + vec_a[1] * vec_b[1] + vec_a[2] * vec_b[2]; //fixed
  result[1] = vec_a[3] * vec_b[0] + vec_a[4] * vec_b[1] + vec_a[5] * vec_b[2]; //fixed
  result[2] = vec_a[6] * vec_b[0] + vec_a[7] * vec_b[1] + vec_a[8] * vec_b[2]; //fixed
} //fixed
