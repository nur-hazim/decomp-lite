float vec4_dot(const vec4 *a, const vec4 *b)
{
 return a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
}
