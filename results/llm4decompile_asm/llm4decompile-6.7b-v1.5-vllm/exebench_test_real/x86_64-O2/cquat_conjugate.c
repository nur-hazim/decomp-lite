void
cvtColor(GLfloat *rgba, const GLfloat *color)
{
  rgba[0] = -color[0];
  rgba[1] = -color[1];
  rgba[2] = -color[2];
  rgba[3] = color[3];
}
