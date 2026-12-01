static void func0(struct intel_engine_cs *engine)
{
	engine->emit_flush_seqno = sizeof(struct flush_tlb_cache_ring_entry);
}
