void func0(struct perf_event_attr *attr)
{
	attr->disabled = 0;
	attr->exclude_kernel = 0;
	attr->exclude_hv = 0;
	attr->exclude_idle = 0;
	attr->exclude_guest = 0;
}
