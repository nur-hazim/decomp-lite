void set_bounds(float value, Bounds *bounds)
{
  bounds->min = value; //fixed
  if (0.0 <= value) {
    bounds->max = value; //fixed
    bounds->mid = value; //fixed
    bounds->min = value; //fixed
  }
  else {
    bounds->max = 0.0f; //fixed
    bounds->mid = -1.0f; //fixed
    if (value == -2.0f) { //fixed
      bounds->low = 0; //fixed
      bounds->min = -3.0f; //fixed
    }
    else {
      bounds->low = 1; //fixed
    }
  }
} //fixed
