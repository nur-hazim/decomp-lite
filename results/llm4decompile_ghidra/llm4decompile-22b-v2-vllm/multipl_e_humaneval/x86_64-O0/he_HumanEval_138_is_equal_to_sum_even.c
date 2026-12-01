int
is_power_of_2(size_t const _var)
{
    return (_var >= sizeof(void *) && (_var & 1) == 0);
}
