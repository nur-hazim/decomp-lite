void func0( double in[3][3], double M[3][3], double out[3][3] ){
	int i, j;

	for ( i = 0; i < 3; i++ ) {
		for ( j = 0; j < 3; j++ ) {
			out[i][j] = in[i][0] * M[0][j] + in[i][1] * M[1][j] + in[i][2] * M[2][j];
		}
	}
}
