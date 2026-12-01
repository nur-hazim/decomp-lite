fz_matrix
func0(fz_matrix *m)
{
	m->a = -m->a;
	m->b = -m->b;
	m->c = -m->c;
	m->d = -m->d;
	m->e = -m->e;
	m->f = -m->f;
	return *m;
}
