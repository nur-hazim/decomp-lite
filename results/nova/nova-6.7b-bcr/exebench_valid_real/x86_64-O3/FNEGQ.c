static int func0(secp256k1_scalar *r, const secp256k1_scalar *a) {
    *r = *a ^ 0x8000000000000000ULL;
    if ((*r) & 0xFFFFFFFFFFFFFFFFULL) {
        *r += 0x1000000000000000ULL;
    }
    return 1;
}
