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
		else if (*p == '(') {
			in_parens = 1;
			nr++;
		} else
			break;
	}

	
	if (!nr)
		return NULL;

	
	res = xcalloc(nr, sizeof(*res));

	
	for (p = line, nr = 0, alloc = 0; *p; p++) {
		if (*p =='')
			continue;
		if (in_parens) {
			len = parse_one_attr(p, &alloc, res, nr);
			nr++;
			if (*p == '(')
				alloc = 0;
			else if (*p == ')')
				in_parens = 0;
		} else {
			in_parens = 1;
			len = 0;
		}
		p += len - 1;
	}

	
	if (alloc)
		res[nr].attr = NULL;

	return res;
}
