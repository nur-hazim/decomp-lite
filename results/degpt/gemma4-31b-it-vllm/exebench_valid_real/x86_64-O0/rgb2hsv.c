void rgb_to_hsv(int red, int green, int blue, int *hue, int *saturation, int *value)
{
  // Find the maximum value among the three input parameters
  int max = red;
  if (green > max) max = green;
  if (blue > max) max = blue;

  // Find the minimum value among the three input parameters
  int min = red;
  if (green < min) min = green;
  if (blue < min) min = blue;

  // Handle case where all inputs are zero to avoid division by zero
  if (max == 0) {
    *hue = 0;
    *saturation = 0;
    *value = 0;
  }
  else {
    // Calculate hue/angle (param_4) based on which parameter is the maximum
    if (max == min) {
      // All values are equal; color is grayscale/neutral
      *hue = 0;
    }
    else if (max == red) {
      // param_1 is the dominant component
      if (blue <= green) {
        *hue = ((green - blue) * 600) / (max - min);
      }
      else {
        *hue = (((green - blue) * 60) / (max - min) + 360) * 10;
      }
    }
    else if (max == green) {
      // param_2 is the dominant component
      *hue = (((blue - red) * 60) / (max - min) + 120) * 10;
    }
    else {
      // param_3 is the dominant component
      *hue = (((red - green) * 60) / (max - min) + 240) * 10;
    }

    // Normalize the result to be within the range [0, 3599]
    while (*hue < 0) *hue += 3600;
    while (*hue > 3600 - 1) *hue -= 3600;

    // Calculate saturation (param_5) scaled to 0-255
    *saturation = ((max - min) * 255) / max;
    
    // Store the maximum value as the brightness/value (param_6)
    *value = max;
  }
}
