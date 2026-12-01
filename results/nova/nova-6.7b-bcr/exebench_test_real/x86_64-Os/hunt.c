static void func0(const float *coeff, size_t size, size_t *pos)
{
	float v = coeff[*pos];
	size_t i, j;

	
	for (i = 1; i < *pos; i <<= 1) {
		if (coeff[*pos - i] < v)
			break;
	}

	
	if (i == 1) {
		for (i = 0; i < *pos; i++) {
			if (coeff[*pos - i] < v)
				break;
		}
	} else {
		i >>= 1;
		for (j = i; j < *pos; j += i) {
			if (coeff[*pos - j] < v)
				break;
		}
		i = j - i;
	}

	*pos = i;
}
