void
huff_count_bits(int *count, const u8 *src, int shift)
{
	int i, j;

	for (i = 0; i < 512; i++) {
		for (j = 0; j < 4; j++) {
			int c = (src[j] >> shift) & 3;
			count[i * 4 + c + 1]++;
		}
		src += 4;
	}
}
