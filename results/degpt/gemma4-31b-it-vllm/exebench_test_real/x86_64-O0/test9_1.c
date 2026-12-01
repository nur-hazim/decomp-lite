void atomic_add(int *counter_ptr, int increment_value)
{
  LOCK();               // Acquire lock to ensure thread safety
  *counter_ptr += increment_value;  // Atomically increment the value at the pointer address
  UNLOCK();             // Release lock
}
