float
quat_dot(const quaternion_t *a, const quaternion_t *b)
{
 return a->x*b->x + a->y*b->y + a->z*b->z + a->w*b->w;
}
