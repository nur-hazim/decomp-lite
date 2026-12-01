void func0( vec3_t in[3], vec3_t out[3] ) {
	out[0][0] = in[0][0];
	out[1][0] = in[0][1];
	out[2][0] = in[0][2];

	out[0][1] = in[1][0];
	out[1][1] = in[1][1];
	out[2][1] = in[1][2];

	out[0][2] = in[2][0];
	out[1][2] = in[2][1];
	out[2][2] = in[2][2];
}
