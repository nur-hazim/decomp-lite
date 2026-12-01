static int func0(void *blk, unsigned int flags)
{
	struct src_rsc_ctrl_blk *ctl = blk;

	ctl->ctl = (ctl->ctl & ~(SRCCTL_INSEL_MASK | SRCCTL_DSTSEL_MASK)) |
		   (flags & (SRCCTL_INSEL_MASK | SRCCTL_DSTSEL_MASK));

	return 0;
}
