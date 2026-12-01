static int func0(struct gpio_chip *gc)
{
	unsigned int mask = gc->read_reg(LP_GPIO_DATA_IN);

	gc->read_reg = NULL;

	return hweight32(mask);
}
