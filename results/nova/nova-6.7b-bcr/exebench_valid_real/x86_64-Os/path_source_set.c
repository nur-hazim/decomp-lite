static inline void func0(struct context_entry *context,
						u64 value)
{
	context->lo &= (((u64)-1) << 4) | 3;
	context->lo |= (value & 3) << 2;
}
