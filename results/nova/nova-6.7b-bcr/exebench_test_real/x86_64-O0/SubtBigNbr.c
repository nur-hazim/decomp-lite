static void func0(const struct vec3 *v1, const struct vec3 *v2,
			struct vec3 *v3)
{
	s64 temp;

	temp = (s64)v1->x - (s64)v2->x;
	v3->x = (int)((temp & 0x7fffffff) + (temp >> 31));

	temp = (s64)v1->y - (s64)v2->y;
	v3->y = (int)((temp & 0x7fffffff) + (temp >> 31));
}
