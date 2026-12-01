void increment_and_reset_counters(int *counter_a, int *counter_b)
{
  // Increment the values pointed to by both parameters
  (*counter_a)++;
  (*counter_b)++;

  // Reset first parameter to 0 if it reaches 5
  if (*counter_a == 5) {
    *counter_a = 0;
  }

  // Reset second parameter to 0 if it reaches 5
  if (*counter_b == 5) {
    *counter_b = 0;
  }
}
