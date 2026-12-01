Value _min(Value a, Value b) {
  Value result;
  double da, db;
  if (a.type == 2) {
    da = a.vector[0];
  } else if (a.type == 3) {
    da = a.scalar;
  } else if (a.type == 4 && a.matrix != NULL) {
    da = _matrix_min(a.matrix);
  } else {
    da = 0.0;
  }
  if (b.type == 2) {
    db = b.vector[0];
  } else if (b.type == 3) {
    db = b.scalar;
  } else if (b.type == 4 && b.matrix != NULL) {
    db = _matrix_min(b.matrix);
  } else {
    db = 0.0;
  }
  if (da < db) {
    result = a;
  } else if (db < da) {
    result = b;
  } else {
    result.color[0] = 0;
    result.type = 0;
    result.vector[0] = 0.0;
    result.scalar = 0.0;
    result.matrix = NULL;
    result.vector[1] = 0.0;
    result.vector[2] = 0.0;
  }
  return result;
}
