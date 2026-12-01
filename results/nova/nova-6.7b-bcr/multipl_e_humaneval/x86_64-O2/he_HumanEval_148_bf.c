static struct symbol *func0(struct symbol *sym1, struct symbol *sym2)
{
	const struct annotation_line *al1, *al2;
	struct symbol *sym;
	struct symbol *syms[8] = {
		&symbol__null, &symbol__null, &symbol__null, &symbol__null,
		&symbol__null, &symbol__null, &symbol__null, &symbol__null,
	};
	int i, j, k, l;

	i = j = -1;
	for (k = 0; k < 8; k++) {
		al1 = sym1->al;
		if (!sym_line_cmp(sym1, al1))
			i = k;
		al2 = sym2->al;
		if (!sym_line_cmp(sym2, al2))
			j = k;
		syms[k] = sym_line_merge(al1, al2);
	}

	if (i == -1 || j == -1)
		return NULL;

	l = i < j? i : j;
	k = i < j? j : i;
	k -= l;
	k--;

	sym = syms[l];
	while (k-- > 0) {
		sym = sym_line_merge(sym, syms[++l]);
	}

	return sym;
}
