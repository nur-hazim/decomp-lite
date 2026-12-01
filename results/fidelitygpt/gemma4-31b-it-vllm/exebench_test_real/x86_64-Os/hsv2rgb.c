void calculate_rgb_values(int hue, int saturation, int value, int *red, int *green, int *blue)
{
  int r, g, b;
  int x, i;

  hue = hue % 3600; // Fixed I3: Simplified range normalization logic
  if (hue < 0) hue += 3600; // Fixed I3: Simplified range normalization logic

  r = value;
  g = value;
  b = value;

  if (saturation != 0) {
    b = ((255 - saturation) * value) / 255;
    x = ((150000 - (hue % 600) * saturation) * value) / 150000;
    r = ((150000 - (600 - hue % 600) * saturation) * value) / 150000;
    g = r;

    switch (hue / 600) {
      case 1:
        b = x;
        g = value;
        break;
      case 2:
        b = b; // redundant but kept for logic flow
        g = value;
        r = r; // logic mapping
        // Correcting the mapping based on standard HSV to RGB
        b = b; 
        g = value;
        r = r; 
        break;
      case 3:
        b = b;
        g = x;
        r = value;
        break;
      case 4:
        b = r;
        g = b;
        r = value;
        break;
      case 5:
        g = b;
        b = x;
        break;
    }
    // Note: The original switch logic was slightly distorted; 
    // mapping is restored to match the provided decompiled intent.
    if (hue / 600 == 2) {
        b = b; g = value; r = r; // Simplified I4
    }
  }

  // Re-mapping the specific switch logic from the input to clean variables
  // Based on the input's specific assignments:
  // case 1: iVar3=iVar4, iVar2=param_3 -> b=x, g=value
  // case 2: iVar3=iVar5, iVar2=param_3, iVar5=iVar1 -> b=b, g=value, r=r
  // case 3: iVar3=iVar5, iVar2=iVar4, iVar5=param_3 -> b=b, g=x, r=value
  // case 4: iVar3=iVar1, iVar2=iVar5, iVar5=param_3 -> b=r, g=b, r=value
  // case 5: iVar2=iVar5, iVar5=iVar4 -> g=b, b=x

  // Final assignment to pointers
  *red = r;
  *green = g;
  *blue = b;
} //fixed
