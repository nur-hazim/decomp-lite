static int func0(struct gpio_chip *chip)
{
	int gpio = chip->base;

	chip->base = -1;

	return chip->parent_gpio_chip->set_multiple(gpio);
}
