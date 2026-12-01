static struct attr_stack *func0(const char *line)
{
	const char *p;
	size_t len;
	struct attr_stack *res;
	int nr = 0;
	int alloc = 0;
	int in_parens = 0;

	if (!line)
		return NULL;

	
	for (p = line; *p; p++) {
		if (*p =='')
			continue;
		if (in_parens)
			nr++;
		else if (*p!= '(')
			return NULL;
		in_parens = 1;
	}
	if (!nr)
		return NULL;

	res = xcalloc(nr, sizeof(*res));

	
	nr = 0;
	in_parens = 0;
	for (p = line; *p; p++) {
		if (*p =='') {
			if (in_parens)
				res[nr].len = alloc;
			nr++;
			alloc = 0;
			continue;
		}
		if (!in_parens)
			continue;
		len = utf8_strwidth(p, 1);
		res[nr].len = alloc;
		alloc += len;
		if (*p == '(')
			alloc++;
		else if (*p == ')')
			alloc--;
	}
	if (in_parens)
		res[nr].len = alloc;

	return res;
}
