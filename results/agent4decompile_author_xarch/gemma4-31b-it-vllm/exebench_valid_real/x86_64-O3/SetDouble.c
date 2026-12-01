#include <stdint.h>
#include <stddef.h>

void SetDouble(double *dbl)
{
    if (dbl == NULL) {
        return;
    }

    static const double values[] = {
        12.12, 95.1876542359, 7.35509677721, 76.4454799719, 21.2295448924,
        69.4506746492, 43.4024709015, 87.4863964523, 27.4778113215, 58.8747371473,
        1.85413596615, 33.5114819527, 12.8226500594, 38.016385328, 57.7237250099,
        48.9475633058, 6.32116432544, 98.8205242149, 89.363422254, 19.1519457008
    };

    static int index = 0;
    *dbl = values[index];
    index = (index + 1) % (sizeof(values) / sizeof(values[0]));
}
