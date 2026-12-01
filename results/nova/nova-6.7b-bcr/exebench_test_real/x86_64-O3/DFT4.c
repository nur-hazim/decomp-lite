void func0(vec3_t normal)
{
	float length, ilength;

	length = normal[0] * normal[0] + normal[1] * normal[1] + normal[2] * normal[2];
	length = sqrt(length);
	if (length == 0)
	{
		VectorClear(normal);
		return;
	} 
	ilength = 1.0 / length;
	normal[0] = normal[0] * ilength;
	normal[1] = normal[1] * ilength;
	normal[2] = normal[2] * ilength;
}
