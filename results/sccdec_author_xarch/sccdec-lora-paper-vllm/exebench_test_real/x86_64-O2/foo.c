
void
set_human(struct human *h, short *data)
{
 h->strength = data[0] + rand_range(1, 6);
 h->perception = data[1] + rand_range(1, 6);
 h->endurance = data[2] + rand_range(1, 6);
 h->charisma = data[3] + rand_range(1, 6);
 h->intelligence = data[4] + rand_range(1, 6);
 h->agility = data[5] + rand_range(1, 6);
 h->luck = data[6] + rand_range(1, 6);
}
