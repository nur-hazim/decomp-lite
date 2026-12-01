void
calculate_triangle_rgb(int phase, int amplitude, int centre,
         int *r, int *g, int *b)
{
    int p, a;


    while (phase < 0)
 phase += 3600;
    while (phase >= 3600)
 phase -= 3600;

    if (amplitude == 0) {
 *r = centre;
 *g = centre;
 *b = centre;
 return;
    }

    p = phase / 600;
    phase -= p * 600;

    a = (255 - amplitude) * centre / 255;

    switch (p) {
      case 0:
 *r = centre;
 *g = (600 - phase) * centre / 600;
 *b = a;
 break;
      case 1:
 *r = (600 - phase) * centre / 600;
 *g = centre;
 *b = a;
 break;
      case 2:
 *r = a;
 *g = centre;
 *b = phase * centre / 600;
 break;
      case 3:
 *r = a;
 *g = (600 - phase) * centre / 600;
 *b = centre;
 break;
      case 4:
 *r = phase * centre / 600;
 *g = a;
 *b = centre;
 break;
      case 5:
 *r = centre;
 *g = a;
 *b = (600 - phase) * centre / 600;
 break;
    }
}
