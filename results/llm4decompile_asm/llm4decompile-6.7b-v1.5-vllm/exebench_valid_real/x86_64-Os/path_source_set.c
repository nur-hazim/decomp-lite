void sub_112c(struct tegra124_car_gpt *car, unsigned int value)
{
	car->gpt_int_status_clr = (car->gpt_int_status_clr & ~0xf) |
				  (value & 0xe);
}
