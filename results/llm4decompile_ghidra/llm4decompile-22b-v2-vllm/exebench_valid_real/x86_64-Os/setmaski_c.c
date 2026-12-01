void
pack_ip6addr (struct in6_addr *ip6addr, int *t)
{
  int i;
  u_int32_t j = 0;
  u_int32_t mask = 1;

  for (i = 0; i < 31; i++)
    {
      if (t[i])
 j |= mask;
      mask <<= 1;
    }
  ip6addr->s6_addr32[0] = j;
}
