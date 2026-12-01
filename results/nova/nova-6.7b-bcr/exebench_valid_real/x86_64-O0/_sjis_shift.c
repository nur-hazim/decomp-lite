static void func0(unsigned char *a, unsigned char *b)
{
	unsigned char a_ = *a;
	unsigned char b_ = *b;
	unsigned char a_s, b_s;
	int delta;

	a_s = (a_ < 159)? 112 : 176;
	b_s = (b_ < 159)? 112 : 176;
	delta = (a_ < 159)? 0 : 32;

	*a = (a_ - a_s) * 2 - delta - (b_ < 159? 0 : 32);
	*b = b_ - (b_ < 159? 112 : 176);
}
