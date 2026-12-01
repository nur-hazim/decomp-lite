static void func0(unsigned char first_byte,
				unsigned char *n_bytes, unsigned char *priority,
				unsigned int *len, unsigned char *mpa)
{
	*mpa = (first_byte >> 2) & 1;
	*priority = (first_byte >> 3) & 3;
	*len = ((first_byte & 3) << 8) + n_bytes[0];
}
