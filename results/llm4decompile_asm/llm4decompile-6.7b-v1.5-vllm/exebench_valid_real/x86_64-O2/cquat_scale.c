void
vec_scale(vec_t *dst, const vec_t *v, double s)
{
 dst->x = v->x * s;
 dst->y = v->y * s;
 dst->z = v->z * s;
 dst->w = v->w * s;
}
