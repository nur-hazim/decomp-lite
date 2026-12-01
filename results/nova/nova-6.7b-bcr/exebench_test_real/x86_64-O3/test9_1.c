void func0(struct perf_event *event, int count)
{
	event->hw.event_base += count;
}
