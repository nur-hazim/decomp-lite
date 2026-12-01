static inline unsigned long func0(int ppc)
{
	return (unsigned long)floor(ppc_model_program_counter(ppc, 0));
}
