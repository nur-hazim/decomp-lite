static void func0(const struct vec2 *v1, const struct vec2 *v2,
			struct vec2 *v3)
{
	v3->x = (int)(v1->x + v2->x) & 0x7fffffff;
	v3->y = (int)(v1->y + v2->y) & 0x7fffffff;
}
