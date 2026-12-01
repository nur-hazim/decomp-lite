void func0( vec3_t dst, const vec3_t src, const vec3_t vec, int snap ){
	int i;

	for ( i = 0 ; i < 3 ; i++ )
	{
		dst[i] = src[i] + vec[i] * snap;
		if ( snap > 0 ) {
			dst[i] = (vec3_t)floor( dst[i] / snap ) * snap;
		}
	}
}
