static struct array *
func0(const struct array *a, size_t n, const struct value *v)
{
	struct array	*na;
	size_t		 i, na_size, na_cap;

	if (v == NULL)
		return (NULL);

	na_size = n;
	na_cap = array_cap(v);

	
	if (na_size == 0)
		na_size = 1;

	
	na = NULL;
	for (i = 0; i < na_size; i++) {
		if (a[i].size == 0)
			na_size--;
	}

	
	if (na_size == 0)
		return (na);

	
	na = array_new();
	if (na == NULL)
		return (NULL);

	
	na = array_grow(na, na_size);

	
	for (i = 0; i < na_size; i++) {
		if (a[i].size == 0)
			continue;
		if (!array_append(na, v, na_cap))
			return (NULL);
	}

	return (na);
}
