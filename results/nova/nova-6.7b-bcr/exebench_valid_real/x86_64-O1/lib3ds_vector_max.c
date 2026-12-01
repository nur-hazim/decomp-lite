void func0(float *out, float *v, float *v2)
{
	int i;

	for (i = 0; i < 3; i++) {
		if (v[i] < v2[i])
			out[i] = v2[i];
		else
			out[i] = v[i];
	}
}
