void func0( float a[3], float x, float y, float z ){
	float a0 = a[0], a1 = a[1], a2 = a[2];
	a[0] = a0 * x;
	a[1] = a1 * x;
	a[2] = a2 * x;
	a[0] = a[0] * y;
	a[1] = a[1] * y;
	a[2] = a[2] * y;
	a[0] = a[0] * z;
	a[1] = a[1] * z;
	a[2] = a[2] * z;
}
