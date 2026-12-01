static void func0(char *str, unsigned char val)
{
	str[0] = (val & 0x01)? '1' : '0';
	str[1] = (val & 0x02)? '1' : '0';
	str[2] = (val & 0x04)? '1' : '0';
	str[3] = (val & 0x08)? '1' : '0';
	str[4] = (val & 0x10)? '1' : '0';
	str[5] = (val & 0x20)? '1' : '0';
	str[6] = (val & 0x40)? '1' : '0';
	str[7] = (val & 0x80)? '1' : '0';
	str[8] ='';
	str[9] = 0;
}
