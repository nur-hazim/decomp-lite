void func0( vec3_t dst, const vec3_t src, const vec3_t scale, int i ) {
	dst[0] = src[0] * scale[0];
	dst[1] = src[1] * scale[1];
	dst[2] = src[2] * scale[2];

	if ( i > 0 ) {
		dst[0] += scale[0];
		dst[1] += scale[1];
		dst[2] += scale[2];
	}

	if ( dst[0] < 0 ) {
		dst[0] += i;
	}
	if ( dst[1] < 0 ) {
		dst[1] += i;
	}
	if ( dst[2] < 0 ) {
		dst[2] += i;
	}
}
