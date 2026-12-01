void
set_zero_flag(struct x86emu *emu, int val)
{
	emu->x86.R_AF.B[1] = (val ? 0x00 : 0x01) << 7;
}
