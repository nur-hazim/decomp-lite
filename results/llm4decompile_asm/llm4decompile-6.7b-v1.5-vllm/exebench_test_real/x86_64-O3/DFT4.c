void
mat4_transpose(mat4_t *m)
{
    float tmp;

    tmp = m->xx;
    m->xx = m->xy;
    m->xy = tmp;

    tmp = m->yx;
    m->yx = m->yy;
    m->yy = tmp;

    tmp = m->zx;
    m->zx = m->zy;
    m->zy = tmp;

    tmp = m->wx;
    m->wx = m->wy;
    m->wy = tmp;
}
