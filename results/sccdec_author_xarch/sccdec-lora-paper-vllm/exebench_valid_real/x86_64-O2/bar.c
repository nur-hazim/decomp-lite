
int
reset_human(struct human *h)
{
  h->score = 0;
  h->wins = 0;
  h->losses = 0;
  h->ties = 0;
  h->last_move = 0;
  return 0;
}
