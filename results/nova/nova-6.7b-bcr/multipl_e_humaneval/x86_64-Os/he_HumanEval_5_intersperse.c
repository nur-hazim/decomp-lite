static struct array *
func0(const char **check, size_t n, struct array *a)
{
	size_t i, j;

	for (i = 0; i < n; i++) {
		struct array *na = a;
		const char *arg = check[i];

		if ((na = na->grow(na)) == NULL)
			return (NULL);
		na->data[0] = arg;
		for (j = 1; j < n; j++) {
			na->data[j] = a->data[j - 1];
		}
		a = na;
	}
	return (a);
}
