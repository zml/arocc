// Verifies nested braced designated initializers, positional continuations
// across anonymous/named aggregates (C11 6.7.9p17-18), union member overrides,
// and earliest-token reporting when overriding partially initialized subobjects.

struct P {
    int x;
    int y;
};

struct HigigPpt0 {
    int a;
};

struct HigigPpt1 {
    unsigned short classification;
    unsigned short resv;
    unsigned short vid;
};

struct HigigHdr {
    int fcr;
    union {
        struct HigigPpt0 ppt0;
        struct HigigPpt1 ppt1;
    };
};

struct FlowItemHigig {
    struct HigigHdr hdr;
};

static const struct FlowItemHigig higig_mask = {
    .hdr = {
        .ppt1 = {
            .classification = 0xffff,
            .vid = 0xfff,
        },
    },
};

struct Deep {
    int head;
    union {
        struct {
            int a;
            union {
                struct { int b; int c; } deep1;
                struct { int d; int e; } deep2;
            };
        };
        int alt;
    };
    int tail;
};

struct Deep deep_init = { .deep2 = { .d = 10, .e = 20 }, 99 };

struct Mid {
    int pad;
    struct P in1;
    struct P in2;
    int z;
};

struct Outer {
    struct Mid m;
    int tail;
};

struct Outer outer_init = { .m.in1 = { 1, 2 }, { 3, 4 }, 5, 6 };
struct Outer outer_scalar_braced = { .m.in1.x = { 1 }, 2, { 3, 4 }, 5, 6 };

struct ArrOuter {
    struct P arr[2];
    int z;
};

struct ArrOuter arr_cont = { .arr[0].x = 1, { 2 }, { 3, 4 }, 5 };
struct ArrOuter arr_override = { .arr[0].y = 1, .arr[0] = { 2 } };
struct ArrOuter arr_override_order = { .arr[0].y = 1, .arr[0].x = 2, .arr[0] = { 3, 4 } };

int mat[2][2][2] = { [1][0] = { 10, 20 }, { 30, 40 } };

struct AnonStructWrap {
    int f;
    struct {
        struct P p0;
        struct P p1;
    };
    int g;
};

struct AnonStructWrap asw1 = { .p0 = { 1, 2 }, { 3, 4 }, 5 };
struct AnonStructWrap asw2 = { .p1 = { 1, 2 }, 5 };

struct AnonUnionWrap {
    int f;
    union {
        struct P p0;
        struct P p1;
    };
    int g;
};

struct AnonUnionWrap auw1 = { .p0 = { 1, 2 }, 5 };
struct AnonUnionWrap auw2 = { .p0 = { 1, 2 }, .p1 = { 3, 4 }, 5 };
struct AnonUnionWrap auw3 = { 0, 1, 2, 5 };

union PairUnion {
    int a[2];
    int b[2];
};

union PairUnion pu_override = { .a = { 1, 2 }, .b = { 3, 4 } };
union PairUnion pu_excess_braced = { { 1, 2 }, { 3, 4 } };
union PairUnion pu_excess_scalar = { .a = { 1, 2 }, 3 };

union ScalarUnion {
    int a;
    int b;
};

union ScalarUnion su_override = { .a = 1, .b = 2 };

union StructUnion {
    struct P a;
    int b;
};

union StructUnion stu_override_order = { .a.y = 1, .a.x = 2, .b = 3 };
union StructUnion stu_braced_active = { .a.x = { 1 }, { 2 }, { 3 } };
union StructUnion stu_arr[2] = { [0].a.x = { 1 }, { 2 }, { 3 } };

void test_whole_override(struct P v) {
    struct Wrap { struct P p; } w = { .p.x = 1, .p = v };
    union StructUnion u = { .a = v, .b = 3 };
    (void)w;
    (void)u;
}

/** manifest:
syntax
args = --target=x86_64-linux-gnu

nested braced designated init.c:79:59: warning: initializer overrides previous initialization [-Winitializer-overrides]
nested braced designated init.c:79:46: note: previous initialization
nested braced designated init.c:80:80: warning: initializer overrides previous initialization [-Winitializer-overrides]
nested braced designated init.c:80:52: note: previous initialization
nested braced designated init.c:106:53: warning: initializer overrides previous initialization [-Winitializer-overrides]
nested braced designated init.c:106:37: note: previous initialization
nested braced designated init.c:114:53: warning: initializer overrides previous initialization [-Winitializer-overrides]
nested braced designated init.c:114:38: note: previous initialization
nested braced designated init.c:115:48: warning: excess elements in union initializer [-Wexcess-initializers]
nested braced designated init.c:116:53: warning: excess elements in union initializer [-Wexcess-initializers]
nested braced designated init.c:123:48: warning: initializer overrides previous initialization [-Winitializer-overrides]
nested braced designated init.c:123:40: note: previous initialization
nested braced designated init.c:130:67: warning: initializer overrides previous initialization [-Winitializer-overrides]
nested braced designated init.c:130:49: note: previous initialization
nested braced designated init.c:131:62: warning: excess elements in union initializer [-Wexcess-initializers]
nested braced designated init.c:135:54: warning: initializer overrides previous initialization [-Winitializer-overrides]
nested braced designated init.c:135:46: note: previous initialization
nested braced designated init.c:136:42: warning: initializer overrides previous initialization [-Winitializer-overrides]
nested braced designated init.c:136:34: note: previous initialization
*/
