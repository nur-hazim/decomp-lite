void atomic_add(int *counter, int increment_value)
{
  LOCK();               // Acquire lock to ensure thread safety
  *counter += increment_value;   // Atomically add value to the integer pointed to by param_1
  UNLOCK();             // Release lock
}
