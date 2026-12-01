vec_t func0(vec3_t v, vec_t scale)
{
	vec_t	length, ilength;

	length = v[0]*v[0] + v[1]*v[1] + v[2]*v[2];
	length = (vec_t) sqrt(length);
	
	if (length == 0)
	{
		ilength = 0;
	}
	else
	{
		ilength = 1.0/length;
	}
	length *= scale;

	v[0] *= ilength;
	v[1] *= ilength;
	v[2] *= ilength;

	return length;
}
