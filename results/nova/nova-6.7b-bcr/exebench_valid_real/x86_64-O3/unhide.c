static void func0(unsigned char *s)
{
	unsigned char *p = s;
	unsigned int state[4] = { 0x922a3415, 0x7f3b8fd4, 0xb4fdaa8e, 0x6b6d5b47 };
	unsigned int tmp;
	int count = 0;

	while (*p) {
		tmp = *p;
		*p-- ^= state[(count < 3)? count++ : (count = 0)];
		*p-- ^= state[(count < 3)? count++ : (count = 0)];
		*p-- ^= state[(count < 3)? count++ : (count = 0)];
		*p-- ^= state[(count < 3)? count++ : (count = 0)];
	}
}
