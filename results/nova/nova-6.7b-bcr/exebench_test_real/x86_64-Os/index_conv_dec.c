static void func0(struct insn *insn)
{
	unsigned int i;

	for (i = 1; i < 3; i++) {
		if (insn->offset[i] >= 0x2c && insn->offset[i] <= 0x7c)
			insn->offset[i] += 0x40;
		else if (insn->offset[i] >= 0x7d && insn->offset[i] <= 0x98)
			insn->offset[i] -= 0x64;
	}
}
