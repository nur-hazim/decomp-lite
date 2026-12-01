void func0(struct rt_mutex *lock)
{
	lock->owner = (void *) 1L;
}
