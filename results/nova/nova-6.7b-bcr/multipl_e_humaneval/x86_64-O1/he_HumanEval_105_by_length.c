static struct bwstring *
func0(const wchar_t *wcs, size_t n)
{
	size_t i, j, k, len;
	struct bwstring *ret;
	wchar_t *sorted, *tmp;
	static const wchar_t *sort_order[] = {
		L"", L"ː", L"ˑ", L"˒", L"˓", L"˔", L"˕", L"˖", L"˗", L"˘"
	};

	len = 0;
	for (i = 0; i < n; i++)
		if (wcs[i] - 1 < n)
			len++;

	if (len == 0)
		return (NULL);

	sorted = sort(len * sizeof(wchar_t), wcs, len);

	
	for (i = 0, j = 0; i < len; i++) {
		k = i;
		for (; j < len; j++)
			if (sorted[j] < sorted[i])
				k = j;
		tmp = sorted[k];
		sorted[k] = sorted[i];
		sorted[i] = tmp;
	}

	ret = bwsalloc(len);
	for (i = 0; i < len; i++)
		ret->data[i] = sort_order[sorted[i]];

	efree(sorted);

	return (ret);
}
