void
lock_add(struct lock *lock, int n)
{

	mtx_assert(&lock->mtx, MA_OWNED);
	lock->count += n;
}
