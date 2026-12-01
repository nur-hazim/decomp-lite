void set_bounds(float value, Bounds *bounds)
{
  bounds->min = value;
  if (0.0 <= value) {
    bounds->max = value;
    bounds->range = value;
  }
  else {
    bool is_negative_infinity = (value == -INFINITY);
    bounds->max = 3.1415926535f; // Example constant representation
    if (is_negative_infinity) {
      bounds->min = -INFINITY;
    }
    else {
      bounds->min = 2.0f;
    }
  }
} //fixed
