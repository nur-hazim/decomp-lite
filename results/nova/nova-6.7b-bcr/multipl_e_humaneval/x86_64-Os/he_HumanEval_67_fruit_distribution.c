static long func0(struct vdso_data *vdata, long offset)
{
	unsigned char *p;
	long n;

	n = vdata->copy_vdso_to_user(offset, &p, 10);
	while (*p >= '0' && *p <= '9')
		p++;
	n += vdata->copy_vdso_to_user(offset + n, NULL, 10);
	return offset + n;
}
