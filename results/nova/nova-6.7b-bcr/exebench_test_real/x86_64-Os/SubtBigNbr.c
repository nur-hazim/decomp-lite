static void func0(const struct vec2 *v1, const struct vec2 *v2,
			struct vec2 *v3)
{
	v3->x = v1->x - v2->x;
	if (v3->x > INT_MAX)
		v3->x = INT_MAX;
	if (v3->x < INT_MIN)
		v3->x = INT_MIN;

	v3->y = v1->y - v2->y;
	if (v3->y > INT_MAX)
		v3->y = INT_MAX;
	if (v3->y < INT_MIN)
		v3->y = INT_MIN;
}
