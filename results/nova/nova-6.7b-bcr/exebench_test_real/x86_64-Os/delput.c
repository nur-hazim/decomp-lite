static void
func0(float *out, int *pos, const int v)
{
	out[*pos] = (float) v;
	++*pos;
	if (*pos >= v)
		*pos -= v;
}
