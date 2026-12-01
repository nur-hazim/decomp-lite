static struct gf128
func0(struct gf128 v, const uint8_t *k, size_t n)
{
	size_t i;
	uint8_t carry = 0;

	if (n == 0) {
		v.v[0] = 0;
		v.v[1] = 0;
		v.v[2] = 0;
		v.v[3] = 0;
	}

	for (i = 0; i < n; i++) {
		uint8_t vk = k[i];
		uint8_t vk_carry = vk >> 7;
		vk &= 0x7f;
		vk = vk_carry ^ vk;
		vk = vk - 2 * carry;
		carry = vk_carry;
		if (vk < 0)
			vk = -vk;
		v = gf128_mul(v, vk);
		if (vk == 0)
			carry = ~carry;
	}

	v.v[0] = 2;
	v.v[1] = carry;
	v.v[2] = carry;
	v.v[3] = carry;

	return v;
}
