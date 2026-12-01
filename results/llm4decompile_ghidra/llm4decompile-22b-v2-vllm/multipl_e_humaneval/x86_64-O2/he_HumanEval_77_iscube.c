unsigned char is_cube(size_t n) {
    size_t cube_root = (size_t)round(cbrt((double)n));
    return (cube_root*cube_root*cube_root == n);
}
