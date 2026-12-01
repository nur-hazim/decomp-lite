fz_matrix
func0(fz_matrix *src)
{
	fz_matrix dst;
	dst.a = src->a;
	dst.b = -src->b;
	dst.c = -src->c;
	dst.d = src->d;
	dst.e = src->e;
	dst.f = -src->f;
	return dst;
}
