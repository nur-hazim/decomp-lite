static size_t func0(int *out, const int *in, size_t len)
{
	size_t j = 0;
	size_t k;

	for (k = 0; k < len - 1; ++k) {
		if (in[k]) {
			out[j++] = in[k];
		} else {
			out[j] = in[k];
			while (in[k] == 0) {
				k++;
			}
		}
	}

	return j;
}
