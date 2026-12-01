static size_t func0(const void* ptr, size_t size)
{
    const BYTE* const marks = (const BYTE*) ptr;
    size_t i;
    size_t matchCount = 0;
    for (i=0; i<size/2; i++) {
        matchCount += (marks[size-1-i]!= marks[2*size-1-2*i]);
    }
    return matchCount;
}
