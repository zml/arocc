#define INNER(x) x
#define OUTER(x) INNER(x)
#define PUSH _Pragma("GCC diagnostic push")
#define IGNORE_INT_CONV _Pragma("GCC diagnostic ignored \"-Wint-conversion\"")
#define POP _Pragma("GCC diagnostic pop")
#define PACK_PUSH _Pragma("pack(push, 1)")
#define PACK_POP _Pragma("pack(pop)")

void foo(void) {
    OUTER(PUSH IGNORE_INT_CONV int *p = 5; (void)p; POP)
}

OUTER(PACK_PUSH struct S { char a; int b; }; PACK_POP)
_Static_assert(sizeof(struct S) == sizeof(char) + sizeof(int), "packed");

/** manifest:
syntax
*/
