void
mat4_to_quat(const mat4_t *m, quat_t *q)
{







    int i, j, k;
    float s;
    float tmp[4];

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            tmp[i] = (float)m->m[i * 4 + j];
        }
    }

    k = 0;
    for (i = 0; i < 4; i++) {
        for (j = i; j < 4; j++) {
            q->v[k++] = tmp[i * 4 + j];
        }
    }

    s = q->v[0] + q->v[5] + q->v[10];
    if (s > 0.0f) {
        s = (float)sqrt(s);
        q->v[3] = s * 0.5f;
        s = 0.5f / s;
        q->v[0] = (q->v[5] - q->v[10]) * s;
        q->v[1] = (q->v[6] - q->v[8]) * s;
        q->v[2] = (q->v[1] - q->v[4]) * s;
    } else {
        i = 0;
        if (q->v[5] > q->v[i * 4]) {
            i = 1;
        }
        if (q->v[10] > q->v[i * 4]) {
            i = 2;
        }
        j = (i + 1) % 3;
        k = (i + 2) % 3;
        s = q->v[i * 4 + i] - q->v[j * 4 + j] - q->v[k * 4 + k] + q->v[3];
        s = (float)sqrt(s);
        q->v[i] = s * 0.5f;
        s = 0.5f / s;
        q->v[3] = (q->v[j * 4 + k] - q->v[k * 4 + j]) * s;
        q->v[j] = (q->v[j * 4 + i] + q->v[i * 4 + j]) * s;
        q->v[k] = (q->v[k * 4 + i] + q->v[i * 4 + k]) * s;
    }
}
