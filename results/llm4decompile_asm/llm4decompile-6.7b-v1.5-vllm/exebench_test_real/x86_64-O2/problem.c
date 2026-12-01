void
vec2d_rotate(const vec2d_t *v, const double angle, vec2d_t *result)
{
 double s = sin(angle);
 double c = cos(angle);

 result->x = v->x * c - v->y * s;
 result->y = v->x * s + v->y * c;
}
