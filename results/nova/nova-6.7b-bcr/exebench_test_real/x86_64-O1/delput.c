static void
func0(float *out, struct dataset *ds, float val)
{
	out[ds->n] = val;
	ds->n++;
	if (ds->n >= ds->size)
		ds->n -= ds->size;
}
