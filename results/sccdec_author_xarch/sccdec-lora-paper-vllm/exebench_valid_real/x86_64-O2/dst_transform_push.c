 void
add_to_human_history(double *history, int *history_index, double value)
{
  if (*history_index < 16)
    history[(*history_index)++] = value;
}
