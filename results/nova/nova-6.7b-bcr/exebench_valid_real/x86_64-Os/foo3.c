void func0(struct pt_regs *regs)
{
	regs->gpr[3] += 10;
	regs->gpr[4] *= 12;
}
