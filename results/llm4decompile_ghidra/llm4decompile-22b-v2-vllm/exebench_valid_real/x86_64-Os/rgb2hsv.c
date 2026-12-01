void
calculate_rate (int old_rate, int new_rate, int seconds,
  int *delay, int *rate, int *ticks)
{
  int max_rate;
  int min_rate;
  int range;
  int t;

  max_rate = old_rate > seconds ? old_rate : seconds;
  max_rate = max_rate > new_rate ? max_rate : new_rate;
  if (max_rate == 0)
    {

      *ticks = 0;
      *delay = 0;
      *rate = 0;
      return;
    }

  min_rate = old_rate < seconds ? old_rate : seconds;
  min_rate = min_rate < new_rate ? min_rate : new_rate;

  range = max_rate - min_rate;
  if (range == 0)
    range = max_rate;

  if (max_rate == old_rate)
    t = (new_rate - seconds) * 600 / range;
  else if (max_rate == seconds)
    t = (new_rate - old_rate) * 60 / range;
  else if (max_rate == new_rate)
    {
      if (new_rate > seconds)
 t = (old_rate - seconds) * 60 / range + 240;
      else
 t = (seconds - old_rate) * 60 / (new_rate - min_rate) + 120;
    }
  else
    {
      if (new_rate > seconds)
 t = (old_rate - new_rate) * 60 / range + 240;
      else
 t = (new_rate - old_rate) * 60 / range + 120;
    }

  *delay = t * 10;
  while (*delay < 0)
    *delay += 3600;
  while (*delay >= 3600)
    *delay -= 3600;

  *rate = range * 255 / max_rate;
  *ticks = max_rate;
}
