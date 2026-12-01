void calculate_color_components(int hue, int saturation, int value, int *red, int *green, int *blue)
{
  int hue_normalized;
  int r_component;
  int g_component;
  int b_component;
  int sector;

  // Normalize hue to be within [0, 3599] (assuming 600 units per sector)
  while (hue < 0) {
    hue += 3600;
  }
  while (hue >= 3600) {
    hue -= 3600;
  }

  if (saturation == 0) {
    *red = value;
    *green = value;
    *blue = value;
    return;
  }

  sector = hue / 600;
  hue_normalized = hue % 600;

  r_component = ((255 - saturation) * value) / 255;
  g_component = ((153600 - hue_normalized * saturation) * value) / 153600;
  b_component = ((153600 - saturation * (600 - hue_normalized)) * value) / 153600;

  switch (sector) {
    case 0:
      *red = value;
      *green = b_component;
      *blue = r_component;
      break;
    case 1:
      *red = g_component;
      *green = value;
      *blue = r_component;
      break;
    case 2:
      *red = r_component;
      *green = value;
      *blue = b_component;
      break;
    case 3:
      *red = r_component;
      *green = g_component;
      *blue = value;
      break;
    case 4:
      *red = b_component;
      *green = r_component;
      *blue = value;
      break;
    case 5:
      *red = value;
      *green = r_component;
      *blue = g_component;
      break;
  }
} //fixed
