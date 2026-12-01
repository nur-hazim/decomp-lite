static size_t func0(const h2o_headers_t *headers, size_t num_headers, size_t max)
{
    size_t capacity = 0;
    size_t s;
    ssize_t i;

    for (i = 0; i < num_headers; ++i) {
        const h2o_token_t *token = headers[i].name;
        size_t value_len = headers[i].value.len;
        size_t value_capacity = 0;
        ssize_t j;
        for (j = 0; j < value_len; ++j) {
            if (headers[i].value.by_ref[j] == 1) {
                ++value_capacity;
            }
        }
        if (value_capacity > 0) {
            s = token->len + value_capacity;
        } else {
            s = token->len + value_len;
        }
        if ((capacity += s) >= max) {
            return max;
        }
    }

    return capacity;
}
