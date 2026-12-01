void calculate_vector_sums(float *vector)
{
  float v0 = vector[0];
  float v1 = vector[1];
  float v2 = vector[2];
  float v3 = vector[3];

  vector[0] = v0 + v1 + v2 + v3; //fixed
  vector[1] = (v0 - v1) + (v2 - v3); //fixed
  vector[2] = (v0 + v1) - (v2 + v3); //fixed
  vector[3] = (v0 - v1) - (v2 - v3); //fixed
} //fixed
