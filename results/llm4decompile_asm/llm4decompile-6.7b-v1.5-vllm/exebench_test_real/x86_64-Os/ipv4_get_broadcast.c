int sub_10f9(unsigned long a, unsigned long b, unsigned long *c)
{
 unsigned long r;

 r = a & b;
 r ^= b;
 r |= a;
 *c = r;
 return 0;
}
