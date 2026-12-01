static struct range *
func0(struct range *list, size_t n, struct range *(*filter)(struct range *, size_t), size_t *nfilter)
{
	size_t i, nlist, nout;

	nlist = n;
	nout = 0;
	for (i = 0; i < nlist; i++)
		if (list[i].begin!= 0)
			nout += filter(&list[i], nlist);
	if (nfilter!= NULL)
		*nfilter = nout;
	if (nout == 0)
		return list;
	if (nout < nlist) {
		struct range *out, *p;

		out = NULL;
		nout = 0;
		for (i = 0, p = list; i < nlist; i++, p++)
			if (p->begin!= 0)
				nout += filter(p, nlist);
		return out;
	}
	return list;
}
