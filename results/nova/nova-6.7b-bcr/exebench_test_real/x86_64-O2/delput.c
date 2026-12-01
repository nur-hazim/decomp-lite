static void
func0(float *out, struct dataset *ds, float value)
{
	int n;

	n = ds->n;
	out[n] = value;
	ds->n = n + 1;
}
