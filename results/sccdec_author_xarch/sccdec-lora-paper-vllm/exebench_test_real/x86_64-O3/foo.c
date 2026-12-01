
void
set_human(struct human *h, short *data)
{
 h->strength = data[0] + rand_range(1, 6);
 h->intelligence = data[1] + rand_range(1, 6);
 h->wisdom = data[2] + rand_range(1, 6);
 h->dexterity = data[3] + rand_range(1, 6);
 h->constitution = data[4] + rand_range(1, 6);
 h->charisma = data[5] + rand_range(1, 6);
}
