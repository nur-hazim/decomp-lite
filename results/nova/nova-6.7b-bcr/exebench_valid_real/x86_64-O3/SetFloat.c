static void func0(void *desc_ptr)
{
	__le32 *desc = desc_ptr;

	desc[0] = 0x40404040;
	desc[1] = 0x40404040;
	desc[2] = 0x40404040;
	desc[3] = 0x40404040;
}
