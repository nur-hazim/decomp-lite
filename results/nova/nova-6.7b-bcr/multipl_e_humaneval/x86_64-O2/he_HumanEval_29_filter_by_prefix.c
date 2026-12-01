static struct array *
func0(const struct array *a, size_t n, const struct value *v)
{
	struct array	*na;
	size_t		 i, na_size, na_capacity, na_n;

	if (v == NULL)
		return (NULL);

	na_capacity = array_capacity(v);
	na_n = 0;
	for (i = 0; i < n; i++)
		if (a[i].v!= NULL &&!array_contains(a[i].v, v, na_capacity))
			na_n++;

	if (na_n == 0)
		return (array_new());

	na = array_new_size(na_n * sizeof(*na));
	if (na == NULL)
		return (NULL);

	na_size = 0;
	for (i = 0; i < n; i++)
		if (a[i].v!= NULL &&!array_contains(a[i].v, v, na_capacity))
			na[na_size++] = a[i];

	return (na);
}
