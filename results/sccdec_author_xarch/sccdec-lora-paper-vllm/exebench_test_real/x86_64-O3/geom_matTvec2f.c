
void
mat2_mul_vec2(const mat2_t *m, const vec2_t *v, vec2_t *dst) {
    dst->x = m->xx * v->x + m->yx * v->y;
    dst->y = m->xy * v->x + m->yy * v->y;
}
