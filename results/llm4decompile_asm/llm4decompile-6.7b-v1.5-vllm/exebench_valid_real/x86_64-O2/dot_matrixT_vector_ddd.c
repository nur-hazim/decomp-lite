void
mat3_mul_vec3(const mat3_t *a, const vec3_t *b, vec3_t *result)
{
 result->x = a->xx * b->x + a->yx * b->y + a->zx * b->z;
 result->y = a->xy * b->x + a->yy * b->y + a->zy * b->z;
 result->z = a->xz * b->x + a->yz * b->y + a->zz * b->z;
}
