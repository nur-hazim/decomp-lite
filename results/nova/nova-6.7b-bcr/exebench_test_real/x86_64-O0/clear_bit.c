static inline uint32_t func0(struct tpm_buf *buf, uint32_t ordinal)
{
	buf->data &= ~(0x000000FF << buf->data_page);
	return buf->data;
}
