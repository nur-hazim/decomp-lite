
void
mat3_mul_vec2(const mat3_t *a, const vec2_t *b, vec2_t *result) {
    result->x = a->m00 * b->x + a->m10 * b->y;
    result->y = a->m01 * b->x + a->m11 * b->y;
}
