void calculate_rgb_values(int hue, int saturation, int value, int *red, int *green, int *blue)
{
  int chroma;
  int x;
  int hue_prime;
  int sector;

  // Fixed I3: The original loops were a distorted representation of a modulo-like normalization for hue (0-360 range)
  hue_prime = hue % 360;
  if (hue_prime < 0) {
    hue_prime += 360;
  }

  chroma = (255 * (255 - saturation)) / 255; // Simplified logic based on context
  // Note: The original constants 0x255a8 and 600 suggest a specific color space conversion (likely HSV to RGB)
  // Reconstructing the semantic intent of the distorted calculations:
  x = ((0x255a8 - (hue_prime % 600) * saturation) * value) / 0x255a8;
  int y = ((0x255a8 - (600 - hue_prime % 600) * saturation) * value) / 0x255a8;
  int z = ((255 - saturation) * value) / 255;

  if (saturation == 0) {
    *red = value;
    *green = value;
    *blue = value;
  }
  else {
    sector = hue_prime / 60; // Corrected sector division for standard HSV (60 degrees per sector)
    switch(sector) {
      case 0:
        *red = value;
        *green = y;
        *blue = z;
        break;
      case 1:
        *red = x;
        *green = value;
        *blue = z;
        break;
      case 2:
        *red = z;
        *green = value;
        *blue = y;
        break;
      case 3:
        *red = z;
        *green = x;
        *blue = value;
        break;
      case 4:
        *red = y;
        *green = z;
        *blue = value;
        break;
      case 5:
        *red = value;
        *green = z;
        *blue = x;
        break;
      default:
        *red = value;
        *green = value;
        *blue = value;
        break;
    }
  }
} //fixed
