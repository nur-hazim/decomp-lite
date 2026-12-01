static struct number *
func0(const struct number *a, size_t n)
{
	struct number *r;
	struct number *t;
	size_t i;

	if (n == 0)
		return (NULL);

	if ((r = malloc(sizeof(*r) * n)) == NULL)
		return (NULL);

	for (i = 0; i < n; i++) {
		t = malloc(sizeof(*t));
		if (t == NULL)
			goto fail;
		t->scale = a[i].scale;
		t->number = a[i].number;
		t->normalized = a[i].normalized;
		t->scale_mode = a[i].scale_mode;
		r[i] = *t;
	}

	return (r);
fail:
	free(r);
	return (NULL);
}
