void min_vector(float *vec1, float *vec2)
{
  if (*vec2 < *vec1) {
    *vec1 = *vec2;
  }
  if (vec2[1] < vec1[1]) {
    vec1[1] = vec2[1];
  }
  if (vec2[2] < vec1[2]) {
    vec1[2] = vec2[2];
  }
} //fixed
