void func0(struct perf_event *event, int nr)
{
	event->pmu->n_events += nr;
}
