
int
set_max_human_players(struct game *game, int max_human_players)
{
  if (max_human_players > game->max_players) {
    game->max_players = max_human_players;
    return 1;
  }
  return 0;
}
