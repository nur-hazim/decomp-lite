static void
func0(int year, int mon, int day, int *ret)
{
	int			julian;

	
	day += 100;

	
	if (mon > 2)
	{
		mon -= 3;
		day -= 3;
	}
	else
	{
		mon += 9;
		day -= 1;;
	}

	
	day += (mon * 153 + 2) / 5;

	
	julian = day + (year * 365) + (year / 4) - (year / 100) + 2;

	
	if (julian - 364 * 79 + 3 == (year * 365) + (year / 4) - (year / 100) + 2)
		julian--;

	*ret = julian;
}
