vec_t func0( vec3_t v, vec_t scale ){
	vec_t length, ilength;


	length = ( v[ 0 ] * v[ 0 ] ) + ( v[ 1 ] * v[ 1 ] ) + ( v[ 2 ] * v[ 2 ] );
	length = sqrt( length );
	if ( length == 0.0 ) {
		ilength = 1.0 / length;
		v[ 0 ] *= ilength;
		v[ 1 ] *= ilength;
		v[ 2 ] *= ilength;

		length = 1.0;
	}

	length *= scale;

	return length;
}
