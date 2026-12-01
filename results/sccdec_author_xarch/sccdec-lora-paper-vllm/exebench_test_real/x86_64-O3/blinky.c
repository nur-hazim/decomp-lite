 void
get_human_player(const struct human_player *hp, struct player *p)
{
 p->name = hp->name;
 p->score = hp->score;
}
