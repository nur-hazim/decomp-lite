void
mat4_mul_vec4(const mat4_t *a, const vec4_t *b, vec4_t *result)
{
    result->x = a->xx * b->x;
    result->x += a->xy * b->y;
    result->x += a->xz * b->z;
    result->x += a->xw * b->w;

    result->y = a->yx * b->x;
    result->y += a->yy * b->y;
    result->y += a->yz * b->z;
    result->y += a->yw * b->w;

    result->z = a->zx * b->x;
    result->z += a->zy * b->y;
    result->z += a->zz * b->z;
    result->z += a->zw * b->w;

    result->w = a->wx * b->x;
    result->w += a->wy * b->y;
    result->w += a->wz * b->z;
    result->w += a->ww * b->w;
}
