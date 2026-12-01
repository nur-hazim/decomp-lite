double func0(double *degerler, size_t uzunluk) {
    double fark = 0.0;
    double maxFark = 0.0;

    for (size_t i = 0; i < uzunluk; i++) {
        for (size_t j = i + 1; j < uzunluk; j++) {
            fark = fabs(degerler[i] - degerler[j]);

            if (fark > maxFark) {
                maxFark = fark;
            }
        }
    }

    return maxFark;
}
