static inline void func0(struct context_entry *context,
						u32 page_size)
{
	context->lo &= (((u64)-1) << 4) | 3;
	context->lo |= (u64)(page_size & 0x3f) << 2;
}
