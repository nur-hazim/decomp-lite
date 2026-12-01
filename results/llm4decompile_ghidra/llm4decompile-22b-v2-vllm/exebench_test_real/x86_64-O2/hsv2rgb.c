void
calculate_triangle_rgb(int phase, int amplitude, int centre,
         int *r, int *g, int *b)
{
    int p, a;







    while (phase < 0)
 phase += 3600;
    while (phase >= 3600)
 phase -= 3600;

    p = phase % 600;
    a = amplitude;

    if (a == 0) {
 *r = centre;
 *g = centre;
 *b = centre;
 return;
    }

    switch (phase / 600) {
    case 0:
 *r = centre;
 *g = (65536 - a * p) * centre / 65536;
 *b = (65536 - a * (600 - p)) * centre / 65536;
 break;
    case 1:
 *r = (65536 - a * (600 - p)) * centre / 65536;
 *g = centre;
 *b = (65536 - a * p) * centre / 65536;
 break;
    case 2:
 *r = (65536 - a * p) * centre / 65536;
 *g = centre;
 *b = (65536 - a * (600 - p)) * centre / 65536;
 break;
    case 3:
 *r = (65536 - a * (600 - p)) * centre / 65536;
 *g = (65536 - a * p) * centre / 65536;
 *b = centre;
 break;
    case 4:
 *r = (65536 - a * p) * centre / 65536;
 *g = (65536 - a * (600 - p)) * centre / 65536;
 *b = centre;
 break;
    case 5:
 *r = centre;
 *g = (65536 - a * p) * centre / 65536;
 *b = (65536 - a * (600 - p)) * centre / 65536;
 break;
    }
}
