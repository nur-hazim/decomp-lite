static inline bool func0(struct rt_rq *rt_rq, u32 prio)
{
	rt_rq->highest_prio = prio;

	return prio!= rt_rq->highest_prio_in_subtree;
}
