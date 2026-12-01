void find_byte_sequences(long buffer, int buffer_size, int occurrence_count_be, int occurrence_count_bd, int occurrence_count_bc, int *out_start_offset, int *out_length)
{
    int current_offset = 0;
    int end_offset = 0;
    int first_be_offset = 0;
    char *ptr;

    // Initialize output parameters to 0
    *out_start_offset = 0;
    *out_length = 0;

    // Validate input: param_3 must be non-negative
    if (occurrence_count_be < 0) return;

    // Case 1: param_3 is 0
    if (occurrence_count_be == 0) {
        if (occurrence_count_bd == 0 && occurrence_count_bc == 0) {
            *out_length = buffer_size;
            return;
        }
        if (occurrence_count_bd != 1) {
            if (occurrence_count_bd == 0 && occurrence_count_bc == 0) {
                *out_start_offset = 0;
                *out_length = 0;
                return;
            }
            return;
        }
        first_be_offset = 0;
        end_offset = 0;
    } 
    // Case 2: param_3 is 1
    else if (occurrence_count_be == 1) {
        if (buffer_size > 0) {
            // Search for the first occurrence of byte sequence 0xCB 0xBE (-0x35, -0x42)
            ptr = (char *)(buffer + 1);
            first_be_offset = 0;
            do {
                if (ptr[-1] == -0x35 && *ptr == -0x42) break;
                first_be_offset++;
                ptr++;
            } while (buffer_size != first_be_offset);

            if (occurrence_count_bd == 1) {
                // Search for the first occurrence of byte sequence 0xCB 0xBD (-0x35, -0x43)
                end_offset = 0;
                if (first_be_offset > 0) {
                    ptr = (char *)(buffer + 1);
                    do {
                        if (ptr[-1] == -0x35 && *ptr == -0x43) break;
                        end_offset++;
                        ptr++;
                    } while (first_be_offset != end_offset);
                }
            } else if (occurrence_count_bd != 0) {
                return;
            } else {
                end_offset = 0;
            }
        } else {
            if (occurrence_count_bd == 1) {
                first_be_offset = 0;
                end_offset = 0;
            } else if (occurrence_count_bd != 0) {
                return;
            } else {
                current_offset = 0;
                first_be_offset = 0;
                if (occurrence_count_bc == 0) {
                    *out_start_offset = 0;
                    *out_length = 0;
                    return;
                }
            }
        }
    } 
    // Case 3: param_3 > 1
    else {
        end_offset = 1;
        // Find the N-th occurrence (where N = param_3) of sequence 0xCB 0xBE
        do {
            if (buffer_size <= current_offset) return;
            while (buffer_size > current_offset && ((char *)(buffer + current_offset))[-0] != -0x35 || ((char *)(buffer + current_offset + 1))[-0] != -0x42) {
                current_offset++;
            }
            if (buffer_size <= current_offset) return;
            end_offset++;
            current_offset += 2;
        } while (occurrence_count_be != end_offset);

        if (current_offset < buffer_size) {
            // Search for first 0xCB 0xBE sequence
            ptr = (char *)(buffer + 1);
            first_be_offset = 0;
            do {
                if (ptr[-1] == -0x35 && *ptr == -0x42) break;
                first_be_offset++;
                ptr++;
            } while (buffer_size != first_be_offset);
            
            if (occurrence_count_bd == 1) {
                // Search for first 0xCB 0xBD sequence
                end_offset = 0;
                if (first_be_offset > 0) {
                    ptr = (char *)(buffer + 1);
                    do {
                        if (ptr[-1] == -0x35 && *ptr == -0x43) break;
                        end_offset++;
                        ptr++;
                    } while (first_be_offset != end_offset);
                }
            } else if (occurrence_count_bd != 0) {
                return;
            } else {
                end_offset = 0;
            }
        } else {
            first_be_offset = current_offset;
            if (occurrence_count_bd == 0) {
                if (occurrence_count_bc == 0) {
                    *out_start_offset = current_offset;
                    *out_length = first_be_offset - current_offset;
                    return;
                }
            } else {
                // Find the N-th occurrence (where N = param_4) of sequence 0xCB 0xBD
                int count = 1;
                do {
                    if (buffer_size <= current_offset) return;
                    long lVar = (long)current_offset;
                    while (buffer_size > (int)lVar && ((char *)(buffer + lVar))[-0] != -0x35 || ((char *)(buffer + lVar + 1))[-0] != -0x43) {
                        lVar++;
                    }
                    if (buffer_size <= (int)lVar) return;
                    current_offset = (int)lVar + 2;
                    if (first_be_offset < current_offset) return;
                    count++;
                } while (occurrence_count_bd != count);
                
                // Recalculate first 0xCB 0xBE and 0xCB 0xBD positions
                ptr = (char *)(buffer + 1);
                first_be_offset = 0;
                do {
                    if (ptr[-1] == -0x35 && *ptr == -0x42) break;
                    first_be_offset++;
                    ptr++;
                } while (buffer_size != first_be_offset);
                end_offset = 0;
                if (first_be_offset > 0) {
                    ptr = (char *)(buffer + 1);
                    do {
                        if (ptr[-1] == -0x35 && *ptr == -0x43) break;
                        end_offset++;
                        ptr++;
                    } while (first_be_offset != end_offset);
                }
            }
        }
    }

    // Final output assignment based on param_5
    if (occurrence_count_bc == 0) {
        if (occurrence_count_be == 0 && occurrence_count_bd == 1) {
            *out_start_offset = 0;
            *out_length = 0;
            return;
        }
        return;
    } else if (occurrence_count_bc == 1) {
        *out_start_offset = current_offset;
        *out_length = end_offset - current_offset;
        return;
    } else {
        // Find the N-th occurrence (where N = param_5) of sequence 0xCB 0xBC (-0x35, -0x44)
        int iVar6 = 1;
        do {
            if (current_offset < first_be_offset) {
                ptr = (char *)(buffer + 1 + current_offset);
                do {
                    if (ptr[-1] == -0x35 && *ptr == -0x44) break;
                    current_offset++;
                    ptr++;
                } while (first_be_offset != current_offset);
            }
            if (buffer_size <= current_offset) return;
            current_offset++;
            if (end_offset < current_offset) return;
            iVar6++;
        } while (occurrence_count_bc != iVar6);
        *out_start_offset = current_offset;
        *out_length = end_offset - current_offset;
    }
}
