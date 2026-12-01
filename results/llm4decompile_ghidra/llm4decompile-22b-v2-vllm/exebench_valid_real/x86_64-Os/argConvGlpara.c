void
mat4_identity(mat4 *out)
{
  int i, j;

  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      out->m[i * 4 + j] = (i == j) ? 1.0f : 0.0f;
    }
  }
}
