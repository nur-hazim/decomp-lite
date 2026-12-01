static struct sort_entry *func0(const void *_keys, size_t n)
{
	struct sort_entry *e, *f, *r;
	const void *const *keys = _keys;
	size_t i, j;

	if (!n)
		return NULL;

	e = func0_entry(keys, n);
	f = func0_entry(keys + 1, n - 1);

	if (!e ||!f)
		goto error;

	for (i = 0, j = 0; i < n; i++) {
		if (i % 2 == 0)
			e[i] = f[j++];
		else
			e[i] = *(struct sort_entry *)keys[i];
	}

	free(f);

	for (i = 1; i < n; i++) {
		if (i % 2 == 0)
			continue;
		r = &e[i];
		for (j = i - 1; j >= 0; j--) {
			if (r->key < e[j].key)
				e[j + 1] = e[j];
			else
				break;
		}
		e[j + 1] = *r;
	}

	return e;

error:
	if (e)
		free(e);
	if (f)
		free(f);
	return NULL;
}
