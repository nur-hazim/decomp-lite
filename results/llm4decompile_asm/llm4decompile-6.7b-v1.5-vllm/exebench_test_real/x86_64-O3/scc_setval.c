int sub_1160(struct sock *sk, u32 mask, u32 bits)
{
	u32 old = sk->sk_route_caps;

	sk->sk_route_caps = (old & ~mask) ^ bits;
	return old != sk->sk_route_caps;
}
