void
FUN_00101100(struct FUN_00101080 *ptr, int x)
{
	LOCK(&ptr->lock);
	ptr->count += x;
	UNLOCK(&ptr->lock);
}
