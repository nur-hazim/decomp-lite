float *
cvt_quat_to_float4(const quat_t *q, float *f)
{
	f[0] = q->x;
	f[1] = -q->y;
	f[2] = -q->z;
	f[3] = -q->w;
	return f;
}
