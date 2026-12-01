void multiply_matrices(Matrix *a, Matrix *b, Matrix *result)
{
  result->data[0][0] = a->data[0][0] * b->data[0][0] + a->data[0][1] * b->data[1][0];
  result->data[0][1] = a->data[0][0] * b->data[0][1] + a->data[0][1] * b->data[1][1];
  result->data[1][0] = a->data[1][0] * b->data[0][0] + a->data[1][1] * b->data[1][0];
  result->data[1][1] = a->data[1][0] * b->data[0][1] + a->data[1][1] * b->data[1][1];
} //fixed
