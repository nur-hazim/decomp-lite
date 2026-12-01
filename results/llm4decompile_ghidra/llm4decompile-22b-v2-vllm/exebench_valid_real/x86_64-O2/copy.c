void
__attribute__((__always_inline__,__gnu_inline__,__nonnull__,__artificial__))
_Matrix3_set (
  _Matrix3 *dst,
  const _Matrix3 *src
) {
  dst->_11 = src->_11;
  dst->_12 = src->_12;
  dst->_13 = src->_13;
  dst->_21 = src->_21;
  dst->_22 = src->_22;
  dst->_23 = src->_23;
  dst->_31 = src->_31;
  dst->_32 = src->_32;
  dst->_33 = src->_33;
}
