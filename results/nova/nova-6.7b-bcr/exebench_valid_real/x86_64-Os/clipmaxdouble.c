static int func0(double *out, const double *in, double replacement, size_t len)
{
	size_t i;

	for (i = 0; i < len; i++)
		if (in[i] < replacement)
			out[i] = replacement;

	return 0;
}
