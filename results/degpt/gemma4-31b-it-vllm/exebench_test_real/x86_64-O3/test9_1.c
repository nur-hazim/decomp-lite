void atomic_add(int *target_value, int increment_amount)
{
  LOCK();               // Acquire lock to ensure thread safety
  *target_value += increment_amount;  // Atomically add value to the integer pointed to by param_1
  UNLOCK();             // Release lock
}
