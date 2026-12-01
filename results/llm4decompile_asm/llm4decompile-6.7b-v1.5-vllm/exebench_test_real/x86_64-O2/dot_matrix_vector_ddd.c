void
mat3_mul_vec3(const mat3_t *a, const vec3_t *b, vec3_t *result)
{
 result->x = a->m00 * b->x + a->m01 * b->y + a->m02 * b->z;
 result->y = a->m10 * b->x + a->m11 * b->y + a->m12 * b->z;
 result->z = a->m20 * b->x + a->m21 * b->y + a->m22 * b->z;
}
