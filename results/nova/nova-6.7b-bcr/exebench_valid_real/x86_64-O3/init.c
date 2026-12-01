static void func0(struct drm_i915_gem_object *obj)
{
	obj->read_domains = I915_GEM_DOMAIN_CPU;
	obj->write_domain = 0;

	obj->cache_dirty = false;
	obj->cache_coherent = false;

	obj->has_dma_encoder = false;
}
