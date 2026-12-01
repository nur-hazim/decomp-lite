void func0(plane_t *p, float scale)
{
	p->dist += DotProduct(p->normal, p->dist) * scale;
}
