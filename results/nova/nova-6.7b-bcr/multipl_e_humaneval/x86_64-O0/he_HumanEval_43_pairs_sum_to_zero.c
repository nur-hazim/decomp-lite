static bool func0(const uint8_t *data, size_t size)
{
	for (size_t i = 0; i < size; i++) {
		for (size_t j = i + 1; j < size; j++) {
			if (data[i] + data[j] == 0)
				return true;
		}
	}

	return false;
}
