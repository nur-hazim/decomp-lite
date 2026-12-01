float
quat_dot(const quat_t *a, const quat_t *b)
{
 return a->x*b->x + a->y*b->y + a->z*b->z + a->w*b->w;
}
