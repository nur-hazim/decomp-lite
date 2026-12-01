vector3d_t *sub_10f9(vector3d_t *a, vector3d_t *b) {
  a->x += b->x;
  a->y += b->y;
  a->z += b->z;
  return a;
}
