long long func0(struct bitmap *self, size_t nbits, size_t bits_per_word)
{
	size_t i, j;
	long long set_bits = 0;

	for (i = 0; i < nbits; ++i) {
		size_t nset = 0;
		for (j = 0; j < self[i].word_alloc; ++j)
			if (self[i].words[j] == 1)
				++nset;
		if (nset > 0)
			set_bits += (nset + bits_per_word - 1) / bits_per_word;
	}

	return set_bits;
}
