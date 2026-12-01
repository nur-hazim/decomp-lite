void func0( const vec3_t in[3], vec3_t out ) {
	out[0] = (float) sin( in[0] );
	out[1] = (float) sin( in[1] );
	out[2] = (float) sin( in[2] );
	out[3] = 0;
	out[4] = (float) cos( in[0] );
	out[5] = (float) cos( in[1] );
	out[6] = (float) cos( in[2] );
	out[7] = 0;
	out[8] = 0;
	out[9] = 1;
	out[10] = 0;
	out[11] = 0;
	out[12] = 1;
	out[13] = 0;
	out[14] = 0;
	out[15] = 1;
}
