implicit typedef: '__int128'
 name: __int128_t

implicit typedef: 'unsigned __int128'
 name: __uint128_t

implicit typedef: '*char'
 name: __builtin_ms_va_list

implicit typedef: '[1]struct __va_list_tag'
 name: __builtin_va_list

implicit typedef: 'struct __NSConstantString_tag'
 name: __NSConstantString

implicit typedef: 'long double'
 name: __float80

struct_decl: 'struct P'
  record_field: 'int'
   name: x

  record_field: 'int'
   name: y

struct_decl: 'struct HigigPpt0'
  record_field: 'int'
   name: a

struct_decl: 'struct HigigPpt1'
  record_field: 'unsigned short'
   name: classification

  record_field: 'unsigned short'
   name: resv

  record_field: 'unsigned short'
   name: vid

struct_decl: 'struct HigigHdr'
  record_field: 'int'
   name: fcr

  union_decl: 'union (anonymous union at nested braced designated init.c:22:5)'
    record_field: 'struct HigigPpt0'
     name: ppt0

    record_field: 'struct HigigPpt1'
     name: ppt1

  record_field: 'union (anonymous union at nested braced designated init.c:22:5)'

struct_decl: 'struct FlowItemHigig'
  record_field: 'struct HigigHdr'
   name: hdr

variable: 'const struct FlowItemHigig'
 static name: higig_mask
 init:
  struct_init_expr: 'const struct FlowItemHigig'
    struct_init_expr: 'struct HigigHdr'
      implicit default_init_expr: 'int'

      union_init_expr: 'union (anonymous union at nested braced designated init.c:22:5)'
       field index: 1
        struct_init_expr: 'struct HigigPpt1'
          implicit cast: (int_cast) 'unsigned short' (value: 65535)
            int_literal: 'int' (value: 65535)

          implicit default_init_expr: 'unsigned short'

          implicit cast: (int_cast) 'unsigned short' (value: 4095)
            int_literal: 'int' (value: 4095)

struct_decl: 'struct Deep'
  record_field: 'int'
   name: head

  union_decl: 'union (anonymous union at nested braced designated init.c:43:5)'
    struct_decl: 'struct (anonymous struct at nested braced designated init.c:44:9)'
      record_field: 'int'
       name: a

      union_decl: 'union (anonymous union at nested braced designated init.c:46:13)'
        struct_decl: 'struct (anonymous struct at nested braced designated init.c:47:17)'
          record_field: 'int'
           name: b

          record_field: 'int'
           name: c

        record_field: 'struct (anonymous struct at nested braced designated init.c:47:17)'
         name: deep1

        struct_decl: 'struct (anonymous struct at nested braced designated init.c:48:17)'
          record_field: 'int'
           name: d

          record_field: 'int'
           name: e

        record_field: 'struct (anonymous struct at nested braced designated init.c:48:17)'
         name: deep2

      record_field: 'union (anonymous union at nested braced designated init.c:46:13)'

    record_field: 'struct (anonymous struct at nested braced designated init.c:44:9)'

    record_field: 'int'
     name: alt

  record_field: 'union (anonymous union at nested braced designated init.c:43:5)'

  record_field: 'int'
   name: tail

variable: 'struct Deep'
 name: deep_init
 init:
  struct_init_expr: 'struct Deep'
    implicit default_init_expr: 'int'

    union_init_expr: 'union (anonymous union at nested braced designated init.c:43:5)'
     field index: 0
      struct_init_expr: 'struct (anonymous struct at nested braced designated init.c:44:9)'
        implicit default_init_expr: 'int'

        union_init_expr: 'union (anonymous union at nested braced designated init.c:46:13)'
         field index: 1
          struct_init_expr: 'struct (anonymous struct at nested braced designated init.c:48:17)'
            int_literal: 'int' (value: 10)

            int_literal: 'int' (value: 20)

    int_literal: 'int' (value: 99)

struct_decl: 'struct Mid'
  record_field: 'int'
   name: pad

  record_field: 'struct P'
   name: in1

  record_field: 'struct P'
   name: in2

  record_field: 'int'
   name: z

struct_decl: 'struct Outer'
  record_field: 'struct Mid'
   name: m

  record_field: 'int'
   name: tail

variable: 'struct Outer'
 name: outer_init
 init:
  struct_init_expr: 'struct Outer'
    struct_init_expr: 'struct Mid'
      implicit default_init_expr: 'int'

      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 1)

        int_literal: 'int' (value: 2)

      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 3)

        int_literal: 'int' (value: 4)

      int_literal: 'int' (value: 5)

    int_literal: 'int' (value: 6)

variable: 'struct Outer'
 name: outer_scalar_braced
 init:
  struct_init_expr: 'struct Outer'
    struct_init_expr: 'struct Mid'
      implicit default_init_expr: 'int'

      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 1)

        int_literal: 'int' (value: 2)

      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 3)

        int_literal: 'int' (value: 4)

      int_literal: 'int' (value: 5)

    int_literal: 'int' (value: 6)

struct_decl: 'struct ArrOuter'
  record_field: '[2]struct P'
   name: arr

  record_field: 'int'
   name: z

variable: 'struct ArrOuter'
 name: arr_cont
 init:
  struct_init_expr: 'struct ArrOuter'
    array_init_expr: '[2]struct P'
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 1)

        int_literal: 'int' (value: 2)

      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 3)

        int_literal: 'int' (value: 4)

    int_literal: 'int' (value: 5)

variable: 'struct ArrOuter'
 name: arr_override
 init:
  struct_init_expr: 'struct ArrOuter'
    array_init_expr: '[2]struct P'
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 2)

        implicit default_init_expr: 'int'

      implicit array_filler_expr: 'struct P'
       count: 1

    implicit default_init_expr: 'int'

variable: 'struct ArrOuter'
 name: arr_override_order
 init:
  struct_init_expr: 'struct ArrOuter'
    array_init_expr: '[2]struct P'
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 3)

        int_literal: 'int' (value: 4)

      implicit array_filler_expr: 'struct P'
       count: 1

    implicit default_init_expr: 'int'

variable: '[2][2][2]int'
 name: mat
 init:
  array_init_expr: '[2][2][2]int'
    implicit array_filler_expr: '[2][2]int'
     count: 1

    array_init_expr: '[2][2]int'
      array_init_expr: '[2]int'
        int_literal: 'int' (value: 10)

        int_literal: 'int' (value: 20)

      array_init_expr: '[2]int'
        int_literal: 'int' (value: 30)

        int_literal: 'int' (value: 40)

struct_decl: 'struct AnonStructWrap'
  record_field: 'int'
   name: f

  struct_decl: 'struct (anonymous struct at nested braced designated init.c:86:5)'
    record_field: 'struct P'
     name: p0

    record_field: 'struct P'
     name: p1

  record_field: 'struct (anonymous struct at nested braced designated init.c:86:5)'

  record_field: 'int'
   name: g

variable: 'struct AnonStructWrap'
 name: asw1
 init:
  struct_init_expr: 'struct AnonStructWrap'
    implicit default_init_expr: 'int'

    struct_init_expr: 'struct (anonymous struct at nested braced designated init.c:86:5)'
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 1)

        int_literal: 'int' (value: 2)

      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 3)

        int_literal: 'int' (value: 4)

    int_literal: 'int' (value: 5)

variable: 'struct AnonStructWrap'
 name: asw2
 init:
  struct_init_expr: 'struct AnonStructWrap'
    implicit default_init_expr: 'int'

    struct_init_expr: 'struct (anonymous struct at nested braced designated init.c:86:5)'
      implicit default_init_expr: 'struct P'

      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 1)

        int_literal: 'int' (value: 2)

    int_literal: 'int' (value: 5)

struct_decl: 'struct AnonUnionWrap'
  record_field: 'int'
   name: f

  union_decl: 'union (anonymous union at nested braced designated init.c:98:5)'
    record_field: 'struct P'
     name: p0

    record_field: 'struct P'
     name: p1

  record_field: 'union (anonymous union at nested braced designated init.c:98:5)'

  record_field: 'int'
   name: g

variable: 'struct AnonUnionWrap'
 name: auw1
 init:
  struct_init_expr: 'struct AnonUnionWrap'
    implicit default_init_expr: 'int'

    union_init_expr: 'union (anonymous union at nested braced designated init.c:98:5)'
     field index: 0
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 1)

        int_literal: 'int' (value: 2)

    int_literal: 'int' (value: 5)

variable: 'struct AnonUnionWrap'
 name: auw2
 init:
  struct_init_expr: 'struct AnonUnionWrap'
    implicit default_init_expr: 'int'

    union_init_expr: 'union (anonymous union at nested braced designated init.c:98:5)'
     field index: 1
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 3)

        int_literal: 'int' (value: 4)

    int_literal: 'int' (value: 5)

variable: 'struct AnonUnionWrap'
 name: auw3
 init:
  struct_init_expr: 'struct AnonUnionWrap'
    int_literal: 'int' (value: 0)

    union_init_expr: 'union (anonymous union at nested braced designated init.c:98:5)'
     field index: 0
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 1)

        int_literal: 'int' (value: 2)

    int_literal: 'int' (value: 5)

union_decl: 'union PairUnion'
  record_field: '[2]int'
   name: a

  record_field: '[2]int'
   name: b

variable: 'union PairUnion'
 name: pu_override
 init:
  union_init_expr: 'union PairUnion'
   field index: 1
    array_init_expr: '[2]int'
      int_literal: 'int' (value: 3)

      int_literal: 'int' (value: 4)

variable: 'union PairUnion'
 name: pu_excess_braced
 init:
  union_init_expr: 'union PairUnion'
   field index: 0
    array_init_expr: '[2]int'
      int_literal: 'int' (value: 1)

      int_literal: 'int' (value: 2)

variable: 'union PairUnion'
 name: pu_excess_scalar
 init:
  union_init_expr: 'union PairUnion'
   field index: 0
    array_init_expr: '[2]int'
      int_literal: 'int' (value: 1)

      int_literal: 'int' (value: 2)

union_decl: 'union ScalarUnion'
  record_field: 'int'
   name: a

  record_field: 'int'
   name: b

variable: 'union ScalarUnion'
 name: su_override
 init:
  union_init_expr: 'union ScalarUnion'
   field index: 1
    int_literal: 'int' (value: 2)

union_decl: 'union StructUnion'
  record_field: 'struct P'
   name: a

  record_field: 'int'
   name: b

variable: 'union StructUnion'
 name: stu_override_order
 init:
  union_init_expr: 'union StructUnion'
   field index: 1
    int_literal: 'int' (value: 3)

variable: 'union StructUnion'
 name: stu_braced_active
 init:
  union_init_expr: 'union StructUnion'
   field index: 0
    struct_init_expr: 'struct P'
      int_literal: 'int' (value: 1)

      int_literal: 'int' (value: 2)

variable: '[2]union StructUnion'
 name: stu_arr
 init:
  array_init_expr: '[2]union StructUnion'
    union_init_expr: 'union StructUnion'
     field index: 0
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 1)

        int_literal: 'int' (value: 2)

    union_init_expr: 'union StructUnion'
     field index: 0
      struct_init_expr: 'struct P'
        int_literal: 'int' (value: 3)

        implicit default_init_expr: 'int'

function: 'fn (v: struct P) void'
 name: test_whole_override
 body:
  compound_stmt
    decl_stmt
      struct_decl: 'struct Wrap'
        record_field: 'struct P'
         name: p
      variable: 'struct Wrap'
       name: w
       init:
        struct_init_expr: 'struct Wrap'
          implicit cast: (lval_to_rval) 'struct P'
            decl_ref_expr: 'struct P' lvalue
             name: v

    decl_stmt
      variable: 'union StructUnion'
       name: u
       init:
        union_init_expr: 'union StructUnion'
         field index: 1
          int_literal: 'int' (value: 3)

    cast: (to_void) 'void'
      implicit cast: (lval_to_rval) 'struct Wrap'
        decl_ref_expr: 'struct Wrap' lvalue
         name: w

    cast: (to_void) 'void'
      implicit cast: (lval_to_rval) 'union StructUnion'
        decl_ref_expr: 'union StructUnion' lvalue
         name: u

    implicit return_stmt: 'void'

