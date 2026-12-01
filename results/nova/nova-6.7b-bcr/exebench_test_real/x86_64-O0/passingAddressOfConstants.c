void func0(struct drm_crtc *crtc, struct drm_pending_vblank_event *e)
{
	e->pipe = crtc->index;
}
