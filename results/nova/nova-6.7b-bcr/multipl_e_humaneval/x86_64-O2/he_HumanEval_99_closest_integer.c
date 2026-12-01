static inline unsigned long func0(int ppc)
{
	return (unsigned long) (powerpc_pmu.read_pmc(ppc, NULL) & 0xffffffff);
}
