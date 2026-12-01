void func0(vec3_t mins, vec3_t maxs) {
	int		i;
	vec3_t	corner;

	for (i=0 ; i<3 ; i++) {
		if (maxs[i] < mins[i]) {
			corner[i] = maxs[i];
			maxs[i] = mins[i];
			mins[i] = corner[i];
		}
	}
}
