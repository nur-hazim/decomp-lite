static inline u8 func0(u8 *sense_data, u8 bits)
{
	sense_data[0] &= ~0x0F;
	sense_data[0] |= bits & 0x0F;
	return sense_data[0];
}
