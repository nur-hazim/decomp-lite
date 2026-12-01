void func0(struct params *p)
{
	p->frag_off = 0x1ff;
	p->frag_len = 1024;
	p->data_len = 1024;
	p->data_off = 0;
	p->data_psize = 128;
	p->data_rsize = 128;
	p->data_seq = 0;
	p->data_win = 100;
}
