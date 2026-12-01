void sub_112e(struct tegra124_car_gpt *car, unsigned int value)
{
	car->gpt_timer_mode &= ~(0xf << 4);
	car->gpt_timer_mode |= (value & 0xe);
}
