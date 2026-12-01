void update_value(int *value, int increment)
{
  LOCK();
  *value += increment;
  UNLOCK();
} //fixed
