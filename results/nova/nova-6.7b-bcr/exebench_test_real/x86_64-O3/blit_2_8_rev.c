static void func0(unsigned int src, unsigned char src_reg,
			     unsigned int dst, unsigned char dst_reg,
			     unsigned char *reg_map, unsigned char *reg_mask)
{
	unsigned char *reg_src, *reg_dst;
	unsigned char reg_src_val, reg_dst_val;

	reg_src = &reg_map[src];
	reg_dst = &reg_map[dst];

	reg_src_val = *reg_src;
	reg_dst_val = *reg_dst;

	switch (src_reg) {
	case 0x07:
		reg_src_val &= ~0x03;
		break;
	case 0x06:
		reg_src_val &= ~0x0c;
		break;
	case 0x05:
		reg_src_val &= ~0x30;
		break;
	case 0x04:
		reg_src_val &= ~0xc0;
		break;
	}

	switch (dst_reg) {
	case 0x07:
		reg_dst_val &= ~0x03;
		break;
	case 0x06:
		reg_dst_val &= ~0x0c;
		break;
	case 0x05:
		reg_dst_val &= ~0x30;
		break;
	case 0x04:
		reg_dst_val &= ~0xc0;
		break;
	}

	reg_src_val |= reg_dst_val;

	while (reg_src_val) {
		if (reg_src_val & 0x03)
			*reg_dst = reg_mask[reg_src_val & 0x03];
		reg_src_val >>= 2;
		if (reg_src_val)
			*reg_dst++ = reg_mask[reg_src_val & 0x03];
		reg_src_val >>= 2;
		if (reg_src_val & 0x0c)
			*reg_dst = reg_mask[reg_src_val & 0x0c];
		reg_src_val >>= 2;
		if (reg_src_val)
			*reg_dst++ = reg_mask[reg_src_val & 0x0c];
		reg_src_val >>= 2;
		if (reg_src_val & 0x30)
			*reg_dst = reg_mask[reg_src_val & 0x30];
		reg_src_val >>= 2;
		if (reg_src_val)
			*reg_dst++ = reg_mask[reg_src_val & 0x30];
		reg_src_val >>= 2;
		if (reg_src_val & 0xc0)
			*reg_dst = reg_mask[reg_src_val & 0xc0];
		reg_src_val >>= 2;
		if (reg_src_val)
			*reg_dst++ = reg_mask[reg_src_val & 0xc0];
		reg_src_val >>= 2;
	}
}
