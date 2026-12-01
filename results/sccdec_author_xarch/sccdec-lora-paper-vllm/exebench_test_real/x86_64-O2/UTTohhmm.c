 void
get_time(double t, int *hour, int *min)
{
  if (t < 0) {
    *hour = -1;
    *min = -1;
    return;
  }
  *hour = (int)t;
  *min = (int)((t - *hour) * 60 + 0.5);
  if (*min == 60) {
    *hour += 1;
    *min = 0;
  }
}
