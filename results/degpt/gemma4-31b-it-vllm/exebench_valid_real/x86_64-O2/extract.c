void find_marker_offsets(long buffer, int buffer_size, int occurrence_count, int search_mode, int offset_type, int *out_start_offset, int *out_length)
{
    int current_offset = 0;
    int end_offset = 0;
    int first_marker_offset = 0;
    char *ptr;

    // Initialize output parameters to 0
    *out_start_offset = 0;
    *out_length = 0;

    // Guard clause for negative count
    if (occurrence_count < 0) return;

    // Case: Search for 0 occurrences
    if (occurrence_count == 0) {
        if (search_mode == 0 && offset_type == 0) {
            *out_length = buffer_size;
            return;
        }
        if (search_mode != 1) {
            if (search_mode == 0 && offset_type == 0) {
                *out_start_offset = 0;
                *out_length = 0;
                return;
            }
            return;
        }
        first_marker_offset = 0;
        end_offset = 0;
    } 
    // Case: Search for 1 occurrence
    else if (occurrence_count == 1) {
        if (buffer_size > 0) {
            ptr = (char *)(buffer + 1);
            first_marker_offset = 0;
            // Scan for first occurrence of byte sequence 0xCB 0xBE (represented as -0x35, -0x42)
            do {
                if (ptr[-1] == -0x35 && *ptr == -0x42) break;
                first_marker_offset++;
                ptr++;
            } while (buffer_size != first_marker_offset);

            if (search_mode == 1) {
                end_offset = 0;
                if (first_marker_offset > 0) {
                    ptr = (char *)(buffer + 1);
                    // Scan for byte sequence 0xCB 0xBD (represented as -0x35, -0x43)
                    do {
                        if (ptr[-1] == -0x35 && *ptr == -0x43) break;
                        end_offset++;
                        ptr++;
                    } while (first_marker_offset != end_offset);
                }
            } else if (search_mode != 0) {
                return;
            } else {
                end_offset = 0;
            }
        } else {
            if (search_mode == 1) {
                first_marker_offset = 0;
                end_offset = 0;
            } else if (search_mode != 0) {
                return;
            } else {
                if (offset_type != 0) return;
                *out_start_offset = 0;
                *out_length = 0;
                return;
            }
        }
    } 
    // Case: Search for multiple occurrences
    else {
        end_offset = 1;
        do {
            if (buffer_size <= current_offset) return;
            // Find the N-th occurrence of the marker sequence
            while (buffer_size > current_offset && ((char *)(buffer + current_offset))[-0] != -0x35 || ((char *)(buffer + current_offset + 1))[-0] != -0x42) {
                current_offset++;
            }
            if (buffer_size <= current_offset) return;
            end_offset++;
            current_offset += 2;
        } while (occurrence_count != end_offset);

        if (current_offset < buffer_size) {
            ptr = (char *)(buffer + 1);
            first_marker_offset = 0;
            do {
                if (ptr[-1] == -0x35 && *ptr == -0x42) break;
                first_marker_offset++;
                ptr++;
            } while (buffer_size != first_marker_offset);
            if (search_mode == 1) {
                end_offset = 0;
                ptr = (char *)(buffer + 1);
                do {
                    if (ptr[-1] == -0x35 && *ptr == -0x43) break;
                    end_offset++;
                    ptr++;
                } while (first_marker_offset != end_offset);
            } else if (search_mode != 0) {
                return;
            } else {
                end_offset = 0;
            }
        } else {
            first_marker_offset = current_offset;
            if (search_mode == 0) {
                if (offset_type == 0) {
                    *out_start_offset = current_offset;
                    *out_length = 0;
                    return;
                }
                if (current_offset < first_marker_offset) {
                    ptr = (char *)(buffer + 1 + current_offset);
                    end_offset = current_offset;
                    do {
                        if (ptr[-1] == -0x35 && *ptr == -0x43) break;
                        end_offset++;
                        ptr++;
                    } while (first_marker_offset != end_offset);
                }
            } else {
                return;
            }
        }
    }

    // Final offset calculations based on param_5
    if (offset_type == 0) {
        *out_start_offset = current_offset;
        *out_length = end_offset - current_offset;
        return;
    } else if (offset_type == 1) {
        *out_start_offset = current_offset;
        *out_length = end_offset - current_offset;
        return;
    } else {
        int type_counter = 1;
        do {
            if (current_offset < first_marker_offset) {
                ptr = (char *)(buffer + 1 + current_offset);
                do {
                    // Scan for byte sequence 0xCB 0xBC (represented as -0x35, -0x44)
                    if (ptr[-1] == -0x35 && *ptr == -0x44) break;
                    current_offset++;
                    ptr++;
                } while (current_offset != first_marker_offset);
            }
            if (buffer_size <= current_offset) return;
            current_offset++;
            if (end_offset < current_offset) return;
            type_counter++;
        } while (offset_type != type_counter);
        *out_start_offset = current_offset;
        *out_length = end_offset - current_offset;
    }
}
