void
get_day_of_year(int year, int month, int day, int *day_of_year)
{
	int		days;

	if (month > 2)
	{
		days = (153 * (month - 3) + 2) / 5 + day;
		days += (year + 100) * 365;
	}
	else
	{
		days = (153 * (month + 9) + 2) / 5 + day;
		days += year * 365;
	}

	days -= 36525 * (year + 4799) / 4000 - 36524 * (year + 4800) / 10000;

	if (days < 0)
		days += 36525;

	*day_of_year = days;
}
