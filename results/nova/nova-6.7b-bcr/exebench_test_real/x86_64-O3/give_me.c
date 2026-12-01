static int func0(struct drm_device *dev,
				     struct drm_connector_state *conn_state)
{
	int i;

	for (i = 0; i < 1024; i++) {
		if (conn_state->tv.margins[i] == 0) {
			conn_state->tv.margins[i] = 1;
			return i;
		}
	}

	return -1;
}
