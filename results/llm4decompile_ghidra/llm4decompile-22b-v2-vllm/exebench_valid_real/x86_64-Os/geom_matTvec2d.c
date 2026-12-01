void
mat2_mul_vec2(mat2 *m, vec2 *v, vec2 *result)
{
    double x = m->xx * v->x + m->xy * v->y;
    double y = m->yx * v->x + m->yy * v->y;
    result->x = x;
    result->y = y;
}
