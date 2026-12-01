void
mat2_mul_vec2(const mat2_t *a, const vec2_t *b, vec2_t *result)
{
 result->x = a->m00 * b->x + a->m01 * b->y;
 result->y = a->m10 * b->x + a->m11 * b->y;
}
