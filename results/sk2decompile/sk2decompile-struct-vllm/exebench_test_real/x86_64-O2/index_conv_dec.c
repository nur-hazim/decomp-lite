void _convert_to_rgb(int *rgb) {
  if (rgb[1] >= 44 && rgb[1] <= 107) {
    rgb[1] += 64;
  } else if (rgb[1] >= 108 && rgb[1] <= 127) {
    rgb[1] += 128;
  }
  if (rgb[2] >= 44 && rgb[2] <= 107) {
    rgb[2] += 64;
  } else if (rgb[2] >= 108 && rgb[2] <= 127) {
    rgb[2] += 128;
  }
}
