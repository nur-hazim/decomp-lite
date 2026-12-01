vector_t sub_10f9(vector_t *a, vector_t *b) {
  vector_t result;
  result.x = a->x - b->x;
  result.y = -a->y - b->y;
  return result;
}
