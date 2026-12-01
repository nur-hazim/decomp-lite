static void func0(struct bpf_reg_state *reg)
{
	if (reg->smin_value >= 44 && reg->smin_value <= 107)
		reg->smin_value -= 44;
	else if (reg->smin_value >= 108 && reg->smin_value <= 125)
		reg->smin_value -= 108;

	if (reg->smax_value >= 44 && reg->smax_value <= 107)
		reg->smax_value -= 44;
	else if (reg->smax_value >= 108 && reg->smax_value <= 125)
		reg->smax_value -= 108;
}
