static bool func0(void *data, u64 idx, void *obj)
{
	struct trace_entry *entry = obj;

	if (entry->cpu >= 20)
		return false;

	*(u32 *)data = idx;

	return true;
}
