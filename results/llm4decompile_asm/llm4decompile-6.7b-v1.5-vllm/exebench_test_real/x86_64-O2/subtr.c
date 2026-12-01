void
__attribute__((no))
mul_div_64(u64 a, u64 b, u64 c, u64 d, u64 *q, u64 *r)
{
 u64 qq, rr;

 qq = a * d;
 rr = a * c;
 *q = qq - rr;
 *r = b * d;
}
