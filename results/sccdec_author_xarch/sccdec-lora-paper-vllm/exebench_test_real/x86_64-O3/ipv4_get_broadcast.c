 int
clear_bit(unsigned long *addr, unsigned long mask, unsigned long *old_addr)
{
 unsigned long oldbit = *addr & mask;
 *old_addr = oldbit;
 *addr = (oldbit | (mask & ~oldbit));
 return 0;
}
