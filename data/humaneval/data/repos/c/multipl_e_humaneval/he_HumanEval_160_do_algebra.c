#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>

/* he_value tags: 0=None, 1=bool, 2=int, 3=float, 4=UTF-8 string,
   5=list, 6=tuple, 7=dict (parallel keys/items). */
typedef struct he_value he_value;
struct he_value {
    int tag; int64_t integer; double real; char *string;
    size_t length; he_value *items; he_value *keys;
};

typedef struct { char * *data; size_t length; } he_list_1ea63e70ae;
typedef struct { int64_t *data; size_t length; } he_list_87ed8c84ed;

static int get_precedence(const char *op) {
    if (strcmp(op, "**") == 0) return 3;
    if (strcmp(op, "*") == 0 || strcmp(op, "//") == 0) return 2;
    if (strcmp(op, "+") == 0 || strcmp(op, "-") == 0) return 1;
    return 0;
}

static bool is_right_associative(const char *op) {
    return strcmp(op, "**") == 0;
}

static int64_t apply_op(int64_t v1, int64_t v2, const char *op) {
    if (strcmp(op, "+") == 0) return v1 + v2;
    if (strcmp(op, "-") == 0) return v1 - v2;
    if (strcmp(op, "*") == 0) return v1 * v2;
    if (strcmp(op, "//") == 0) {
        if (v2 == 0) return 0; // Avoid division by zero
        return v1 / v2;
    }
    if (strcmp(op, "**") == 0) {
        int64_t res = 1;
        for (int64_t i = 0; i < v2; i++) {
            res *= v1;
        }
        return res;
    }
    return 0;
}

int64_t he_HumanEval_160_do_algebra(he_list_1ea63e70ae he_arg_0, he_list_87ed8c84ed he_arg_1) {
    size_t n = he_arg_1.length;
    if (n == 0) return 0;

    int64_t *val_stack = (int64_t *)malloc(sizeof(int64_t) * n);
    char **op_stack = (char **)malloc(sizeof(char *) * n);
    if (!val_stack || !op_stack) {
        if (val_stack) free(val_stack);
        if (op_stack) free(op_stack);
        return 0;
    }

    int v_top = -1;
    int o_top = -1;

    val_stack[++v_top] = he_arg_1.data[0];

    for (size_t i = 0; i < he_arg_0.length; i++) {
        char *op = he_arg_0.data[i];
        int64_t next_val = he_arg_1.data[i + 1];

        int prec = get_precedence(op);
        bool right_assoc = is_right_associative(op);

        while (o_top >= 0) {
            char *top_op = op_stack[o_top];
            int top_prec = get_precedence(top_op);
            if (top_prec < prec) break;
            if (top_prec == prec && right_assoc) break;

            int64_t v2 = val_stack[v_top--];
            int64_t v1 = val_stack[v_top--];
            val_stack[++v_top] = apply_op(v1, v2, top_op);
            o_top--;
        }

        op_stack[++o_top] = op;
        val_stack[++v_top] = next_val;
    }

    while (o_top >= 0) {
        char *top_op = op_stack[o_top--];
        int64_t v2 = val_stack[v_top--];
        int64_t v1 = val_stack[v_top--];
        val_stack[++v_top] = apply_op(v1, v2, top_op);
    }

    int64_t result = val_stack[v_top];
    free(val_stack);
    free(op_stack);
    return result;
}
