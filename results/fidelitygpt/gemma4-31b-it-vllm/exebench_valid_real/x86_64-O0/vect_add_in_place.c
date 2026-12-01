double * add_vectors(double *vec1, double *vec2)
{
  vec1[0] = vec2[0] + vec1[0]; //fixed
  vec1[1] = vec2[1] + vec1[1]; //fixed
  vec1[2] = vec2[2] + vec1[2]; //fixed
  return vec1;
}
