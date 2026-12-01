void sub_10f9(struct vec4 *result, const struct vec4 *v)
{
 result->x = -v->x;
 result->y = -v->y;
 result->z = -v->z;
 result->w = v->w;
}
