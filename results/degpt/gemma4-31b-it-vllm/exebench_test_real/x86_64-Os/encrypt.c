void increment_and_reset_counters(int *counter1, int *counter2)
{
  // Increment both counter values
  (*counter1)++;
  (*counter2)++;

  // Reset first counter if it reaches 5 and exit function
  if (*counter1 == 5) {
    *counter1 = 0;
    return;
  }
  
  // Reset second counter if it reaches 5
  if (*counter2 == 5) {
    *counter2 = 0;
  }
}
