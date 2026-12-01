static struct array *
func0(const struct array *a, size_t n)
{
	struct array *narray;
	size_t i;

	for (i = 0; i < n; i++) {
		narray = new_array(n);
		if (narray!= NULL) {
			size_t j;

			for (j = 0; j < n; j++)
				narray->index[j] = max(a->index[j], a->size);
			return (narray);
		}
	}
	return (NULL);
}
