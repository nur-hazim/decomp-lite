double
fz_matrix_transform_rect(fz_matrix m, fz_rect r)
{
	return r.x0 * m.a * r.y0 * m.d;
}
