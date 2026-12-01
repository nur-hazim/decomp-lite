
void
mat2_mul_vec2(const mat2_t *m, const vec2_t *v, vec2_t *dst) {
    dst->x = m->m00 * v->x + m->m10 * v->y;
    dst->y = m->m01 * v->x + m->m11 * v->y;
}
