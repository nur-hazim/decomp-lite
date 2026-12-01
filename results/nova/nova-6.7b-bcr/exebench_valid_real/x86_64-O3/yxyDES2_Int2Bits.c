static void func0(unsigned int val, unsigned int *crc)
{
	*crc = ((*crc >> 8) & 0x00FFFFFF) | ((*crc << 8) & 0xFF00FFFF);
	*crc = (*crc & CRC_MASK_REMAINDER) | ((val & 0xFF) << 8);
}
