vec_t func0( vec3_t v, vec_t scale ){
	vec_t length, length2;

	length2 = ( v[0] * v[0] ) + ( v[1] * v[1] ) + ( v[2] * v[2] );
	if ( length2 == 0.0f ) {
		return 0.0f;
	}
	length = sqrt( length2 );
	length2 *= scale;
	v[0] = v[0] * length2 / length;
	v[1] = v[1] * length2 / length;
	v[2] = v[2] * length2 / length;
	return length;
}
