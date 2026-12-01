void atomic_add(int *target_ptr, int value_to_add)
{
  LOCK();              // Acquire lock to ensure thread safety
  *target_ptr += value_to_add; // Atomically add value to the integer pointed to by param_1
  UNLOCK();            // Release lock
}
