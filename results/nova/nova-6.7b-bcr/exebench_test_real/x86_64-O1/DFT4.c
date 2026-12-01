void func0(float *m)
{
	float temp;

	temp = m[0];
	m[0] = m[3];
	m[3] = temp;

	temp = m[1];
	m[1] = m[2];
	m[2] = temp;

	temp = m[0];
	m[0] += m[1];
	m[1] = m[0] - temp;
	m[2] = m[0] - m[2];
	m[3] = m[1] - m[3];
}
