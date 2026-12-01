static bool func0(const u8 *buf, size_t count)
{
	bool valid = true;
	size_t i;

	
	if (count < 2)
		return true;

	for (i = 0; i < count - 1; i++) {
		if (buf[i] > buf[i + 1])
			valid = false;
		if (buf[i] == 0)
			valid = false;
	}

	if (buf[i]!= 0)
		valid = false;

	return valid;
}
