void
cvtColor(const struct color *c, struct color *out)
{
 out->r = c->r;
 out->g = -c->b;
 out->b = c->g;
}
