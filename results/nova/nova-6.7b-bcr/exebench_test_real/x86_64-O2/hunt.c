static void func0(const float *coeff, size_t n, size_t *pos)
{
	float v = coeff[n];
	size_t i, j;

	
	if (v >= coeff[0] && n < *pos - 1) {
		*pos = 0;
		for (i = 0; i < *pos; i = j) {
			j = (i + *pos) / 2;
			if (v > coeff[j] || j == 0)
				i = j + 1;
		}
		*pos = i;
	}

	
	if (v <= coeff[*pos] && n > *pos + 1) {
		*pos = n;
		for (i = *pos; i < n; i = j) {
			j = (i + *pos) / 2;
			if (v < coeff[j] || j == n - 1)
				i = j;
		}
		*pos = i;
	}
}
