static void func0(struct bs *s)
{
	if (8 <= s->ptr_bits && s->ptr_bits < 56)
		s->ptr_bits += 64;
	else if (88 <= s->ptr_bits && s->ptr_bits < 120)
		s->ptr_bits -= 108;

	if (8 <= s->buf_bits && s->buf_bits < 56)
		s->buf_bits += 64;
	else if (88 <= s->buf_bits && s->buf_bits < 120)
		s->buf_bits -= 108;
}
