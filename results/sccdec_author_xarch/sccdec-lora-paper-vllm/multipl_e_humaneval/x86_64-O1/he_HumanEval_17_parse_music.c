 struct Assistant sub_1119(char *t1) {
    unsigned long _o_result;
    unsigned long _i_result;
    char *_s;
    unsigned long _i;
    unsigned long _j;
    unsigned long _k;
    unsigned long _l;
    struct Assistant _result;
    _result.count = 0;
    _result.assistants = 0;
    _s = t1;
    if (_s != 0) {
        _i = 0;
        _j = 0;
        while (1) {
            if (!(_s[_i] != 0)) {
                break;
            }
            if (_s[_i] == 32) {
                _i = _i + 1;
            } else {
                if (_s[_i] == 111) {
                    _i = _i + 1;
                    if (_s[_i] == 124) {
                        _j = _j + 1;
                        _i = _i + 1;
                    } else {
                        _i = _i + 1;
                    }
                } else {
                    if (_s[_i] == 46) {
                        _i = _i + 1;
                        if (_s[_i] == 124) {
                            _j = _j + 1;
                            _i = _i + 1;
                        } else {
                            _i = _i + 1;
                        }
                    } else {
                        _i = _i + 1;
                    }
                }
            }
        }
        _result.count = _j;
        if (_result.count != 0) {
            _result.assistants = (unsigned long *)malloc(_result.count * 8);
            if (_result.assistants != 0) {
                _i = 0;
                _j = 0;
                _k = 0;
                while (1) {
                    if (!(_s[_i] != 0)) {
                        break;
                    }
                    if (_s[_i] == 32) {
                        _i = _i + 1;
                    } else {
                        if (_s[_i] == 111) {
                            _i = _i + 1;
                            if (_s[_i] == 124) {
                                _result.assistants[_j] = 4;
                                _j = _j + 1;
                                _i = _i + 1;
                            } else {
                                _i = _i + 1;
                            }
                        } else {
                            if (_s[_i] == 46) {
                                _i = _i + 1;
                                if (_s[_i] == 124) {
                                    _result.assistants[_j] = 2;
                                    _j = _j + 1;
                                    _i = _i + 1;
                                } else {
                                    _i = _i + 1;
                                }
                            } else {
                                _i = _i + 1;
                            }
                        }
                    }
                    if (_j >= _result.count) {
                        break;
                    }
                }
            }
        }
    }
    return _result;
}
