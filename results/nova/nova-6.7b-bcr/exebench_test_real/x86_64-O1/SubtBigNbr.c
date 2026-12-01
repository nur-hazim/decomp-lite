static void func0(const struct vec2 *v1, const struct vec2 *v2,
			struct vec2 *v3)
{
	v3->x = v1->x - v2->x;
	v3->y = v1->y - v2->y;
	v3->x = (v3->x >= 0.0f)? v3->x : 0.0f;
	v3->y = (v3->y >= 0.0f)? v3->y : 0.0f;
}
