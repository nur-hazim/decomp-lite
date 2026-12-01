void func0( vec3_t v, float scale ){
	float dotV;

	
	dotV = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];

	
	if ( dotV > 0 )
	{
		dotV = scale / sqrt( dotV );

		v[0] = v[0] * dotV;
		v[1] = v[1] * dotV;
		v[2] = v[2] * dotV;
	}
}
