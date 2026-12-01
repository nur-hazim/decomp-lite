 void
get_human_player(struct player *player, struct human *human)
{
 human->player = *player;
 human->player.type = HUMAN;
}
