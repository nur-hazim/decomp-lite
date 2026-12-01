void update_counters(int *counter1, int *counter2)
{
  *counter1 = *counter1 + 1;
  *counter2 = *counter2 + 1;
  if (*counter1 == 5) {
    *counter1 = 0;
  }
  else if (*counter2 == 5) {
    *counter2 = 0;
  }
} //fixed
