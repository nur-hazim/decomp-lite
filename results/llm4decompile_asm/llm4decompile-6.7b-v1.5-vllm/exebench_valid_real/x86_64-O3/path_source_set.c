void sub_1160(struct tegra124_car_gpt *car, unsigned int value)
{
	car->gpt_timer_mode &= ~(0xf << 1);
	car->gpt_timer_mode |= (value & 0xf) << 1;
}
