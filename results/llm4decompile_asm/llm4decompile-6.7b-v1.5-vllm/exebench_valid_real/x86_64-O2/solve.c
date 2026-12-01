void
vec2_project(const vec2_t *a, const vec2_t *b, vec2_t *c)
{
 double d = a->x*b->x + a->y*b->y;
 double l = a->x*a->x + a->y*a->y;
 c->x = d/l * b->x;
 c->y = d/l * b->y;
}
