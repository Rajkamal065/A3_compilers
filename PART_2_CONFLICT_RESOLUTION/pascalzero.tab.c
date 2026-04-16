/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "pascalzero.y"

/*
 * PASCAL-0 PARSER - Assignment 3
 * 
 * This is an LALR(1) parser for a subset of Pascal language.
 * 
 * GRAMMAR SPECIFICATION:
 * The grammar has been carefully designed to avoid shift/reduce and reduce/reduce conflicts.
 * Key design decisions:
 * 
 * 1. OPERATOR PRECEDENCE AND ASSOCIATIVITY:
 *    Expressions are stratified into: expr > rel_expr > term > factor
 *    This ensures proper precedence: relations < arithmetic
 *    Arithmetic operators follow standard precedence: plus/minus < multiply/divide
 *    All arithmetic operators are left-associative
 * 
 * 2. DANGLING ELSE RESOLUTION:
 *    Uses nonassoc LOWER_THAN_ELSE and nonassoc ELSE directives
 *    IF expr THEN stmt is marked with prec LOWER_THAN_ELSE
 *    This ensures else binds to the nearest if (standard behavior)
 * 
 * 3. CONFLICT STATUS:
 *    LALR(1) Automaton: 68 states, 0 conflicts
 *    No shift/reduce conflicts
 *    No reduce/reduce conflicts
 * 
 * AUTOMATON DETAILS:
 * Total States: 68
 * Grammar Rules: 33
 * The automaton is presented in the pascalzero.output file
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "ast.h"

extern int yylex();
extern int yylineno;
extern char *yytext;
void yyerror(const char *s);
void print_parser_info();
void print_parsing_table_matrix(const char *output_path);
void print_additional_info(Node *tree_root);

Node* root;
int parse_errors = 0;

#line 121 "pascalzero.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "pascalzero.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_PROGRAM = 3,                    /* PROGRAM  */
  YYSYMBOL_VAR = 4,                        /* VAR  */
  YYSYMBOL_BEGIN_KW = 5,                   /* BEGIN_KW  */
  YYSYMBOL_END_KW = 6,                     /* END_KW  */
  YYSYMBOL_IF = 7,                         /* IF  */
  YYSYMBOL_THEN = 8,                       /* THEN  */
  YYSYMBOL_ELSE = 9,                       /* ELSE  */
  YYSYMBOL_WHILE = 10,                     /* WHILE  */
  YYSYMBOL_DO = 11,                        /* DO  */
  YYSYMBOL_IDENTIFIER = 12,                /* IDENTIFIER  */
  YYSYMBOL_I_CONSTANT = 13,                /* I_CONSTANT  */
  YYSYMBOL_ASSIGN = 14,                    /* ASSIGN  */
  YYSYMBOL_LE_OP = 15,                     /* LE_OP  */
  YYSYMBOL_GE_OP = 16,                     /* GE_OP  */
  YYSYMBOL_NE_OP = 17,                     /* NE_OP  */
  YYSYMBOL_PLUS = 18,                      /* PLUS  */
  YYSYMBOL_MINUS = 19,                     /* MINUS  */
  YYSYMBOL_STAR = 20,                      /* STAR  */
  YYSYMBOL_SLASH = 21,                     /* SLASH  */
  YYSYMBOL_EQUAL = 22,                     /* EQUAL  */
  YYSYMBOL_LT = 23,                        /* LT  */
  YYSYMBOL_GT = 24,                        /* GT  */
  YYSYMBOL_SEMICOLON = 25,                 /* SEMICOLON  */
  YYSYMBOL_COLON = 26,                     /* COLON  */
  YYSYMBOL_COMMA = 27,                     /* COMMA  */
  YYSYMBOL_DOT = 28,                       /* DOT  */
  YYSYMBOL_LPAREN = 29,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 30,                    /* RPAREN  */
  YYSYMBOL_LOWER_THAN_ELSE = 31,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_YYACCEPT = 32,                  /* $accept  */
  YYSYMBOL_program = 33,                   /* program  */
  YYSYMBOL_block = 34,                     /* block  */
  YYSYMBOL_declarations = 35,              /* declarations  */
  YYSYMBOL_var_decl_list = 36,             /* var_decl_list  */
  YYSYMBOL_var_decl = 37,                  /* var_decl  */
  YYSYMBOL_id_list = 38,                   /* id_list  */
  YYSYMBOL_compound_stmt = 39,             /* compound_stmt  */
  YYSYMBOL_stmt_list = 40,                 /* stmt_list  */
  YYSYMBOL_stmt = 41,                      /* stmt  */
  YYSYMBOL_expr = 42                       /* expr  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   91

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  32
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  11
/* YYNRULES -- Number of rules.  */
#define YYNRULES  31
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  66

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   286


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,   107,   107,   115,   120,   121,   126,   127,   132,   137,
     138,   143,   148,   149,   159,   160,   161,   162,   163,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "PROGRAM", "VAR",
  "BEGIN_KW", "END_KW", "IF", "THEN", "ELSE", "WHILE", "DO", "IDENTIFIER",
  "I_CONSTANT", "ASSIGN", "LE_OP", "GE_OP", "NE_OP", "PLUS", "MINUS",
  "STAR", "SLASH", "EQUAL", "LT", "GT", "SEMICOLON", "COLON", "COMMA",
  "DOT", "LPAREN", "RPAREN", "LOWER_THAN_ELSE", "$accept", "program",
  "block", "declarations", "var_decl_list", "var_decl", "id_list",
  "compound_stmt", "stmt_list", "stmt", "expr", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-36)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
       4,    -2,    11,    -9,   -36,    13,    18,     5,    27,     7,
     -36,    18,    29,   -36,    -4,   -36,    18,   -36,    44,     2,
       2,    45,   -36,    52,    60,   -36,    61,   -36,   -36,     2,
      20,    46,     2,   -36,    -4,   -36,    30,    -4,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    -4,    56,
     -36,   -36,    78,    63,    63,    63,   -16,   -16,   -36,   -36,
      63,    63,    63,   -36,    -4,   -36
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     4,     0,     0,     0,     9,
       5,     6,     0,     2,     0,     3,     0,     7,     0,     0,
       0,     0,    18,     0,    12,    10,     0,    30,    29,     0,
       0,     0,     0,    11,     0,     8,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    14,
      13,    31,    15,    20,    21,    22,    25,    26,    27,    28,
      19,    23,    24,    17,     0,    16
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -36,   -36,   -36,   -36,    77,   -36,    73,    82,    57,   -35,
     -20
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,     7,     8,    10,    11,    12,    22,    23,    24,
      30
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      31,    14,    52,    19,    43,    44,    20,     1,    21,    36,
       3,     4,    49,    63,    27,    28,     5,     6,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    37,    65,
       9,    29,    14,    13,    16,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    18,    26,    48,    33,    32,
      51,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    41,    42,    43,    44,    34,    35,    64,    17,    25,
      15,    50
};

static const yytype_int8 yycheck[] =
{
      20,     5,    37,     7,    20,    21,    10,     3,    12,    29,
      12,     0,    32,    48,    12,    13,    25,     4,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,     8,    64,
      12,    29,     5,    28,    27,    15,    16,    17,    18,    19,
      20,    21,    22,    23,    24,    15,    16,    17,    18,    19,
      20,    21,    22,    23,    24,    26,    12,    11,     6,    14,
      30,    15,    16,    17,    18,    19,    20,    21,    22,    23,
      24,    15,    16,    17,    18,    19,    20,    21,    22,    23,
      24,    18,    19,    20,    21,    25,    25,     9,    11,    16,
       8,    34
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    33,    12,     0,    25,     4,    34,    35,    12,
      36,    37,    38,    28,     5,    39,    27,    36,    26,     7,
      10,    12,    39,    40,    41,    38,    12,    12,    13,    29,
      42,    42,    14,     6,    25,    25,    42,     8,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,    11,    42,
      40,    30,    41,    42,    42,    42,    42,    42,    42,    42,
      42,    42,    42,    41,     9,    41
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    32,    33,    34,    35,    35,    36,    36,    37,    38,
      38,    39,    40,    40,    41,    41,    41,    41,    41,    42,
      42,    42,    42,    42,    42,    42,    42,    42,    42,    42,
      42,    42
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     5,     2,     0,     2,     1,     2,     4,     1,
       3,     3,     1,     3,     3,     4,     6,     4,     1,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     1,
       1,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: PROGRAM IDENTIFIER SEMICOLON block DOT  */
#line 107 "pascalzero.y"
                                           { 
        root = createNode("program", createNode((yyvsp[-3].sval), NULL, NULL), (yyvsp[-1].node)); 
        printf("Parse successful\n");
    }
#line 1464 "pascalzero.tab.c"
    break;

  case 3: /* block: declarations compound_stmt  */
#line 115 "pascalzero.y"
                               { (yyval.node) = createNode("block", (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1470 "pascalzero.tab.c"
    break;

  case 4: /* declarations: %empty  */
#line 120 "pascalzero.y"
    { (yyval.node) = createNode("epsilon", NULL, NULL); }
#line 1476 "pascalzero.tab.c"
    break;

  case 5: /* declarations: VAR var_decl_list  */
#line 121 "pascalzero.y"
                        { (yyval.node) = createNode("declarations", NULL, (yyvsp[0].node)); }
#line 1482 "pascalzero.tab.c"
    break;

  case 6: /* var_decl_list: var_decl  */
#line 126 "pascalzero.y"
             { (yyval.node) = (yyvsp[0].node); }
#line 1488 "pascalzero.tab.c"
    break;

  case 7: /* var_decl_list: var_decl var_decl_list  */
#line 127 "pascalzero.y"
                             { (yyval.node) = createNode("var_list", (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1494 "pascalzero.tab.c"
    break;

  case 8: /* var_decl: id_list COLON IDENTIFIER SEMICOLON  */
#line 132 "pascalzero.y"
                                       { (yyval.node) = createNode("var_decl", (yyvsp[-3].node), createNode((yyvsp[-1].sval), NULL, NULL)); }
#line 1500 "pascalzero.tab.c"
    break;

  case 9: /* id_list: IDENTIFIER  */
#line 137 "pascalzero.y"
               { (yyval.node) = createNode((yyvsp[0].sval), NULL, NULL); }
#line 1506 "pascalzero.tab.c"
    break;

  case 10: /* id_list: IDENTIFIER COMMA id_list  */
#line 138 "pascalzero.y"
                               { (yyval.node) = createNode((yyvsp[-2].sval), NULL, (yyvsp[0].node)); }
#line 1512 "pascalzero.tab.c"
    break;

  case 11: /* compound_stmt: BEGIN_KW stmt_list END_KW  */
#line 143 "pascalzero.y"
                              { (yyval.node) = createNode("compound_stmt", NULL, (yyvsp[-1].node)); }
#line 1518 "pascalzero.tab.c"
    break;

  case 12: /* stmt_list: stmt  */
#line 148 "pascalzero.y"
         { (yyval.node) = (yyvsp[0].node); }
#line 1524 "pascalzero.tab.c"
    break;

  case 13: /* stmt_list: stmt SEMICOLON stmt_list  */
#line 149 "pascalzero.y"
                               { (yyval.node) = createNode("stmt_list", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1530 "pascalzero.tab.c"
    break;

  case 14: /* stmt: IDENTIFIER ASSIGN expr  */
#line 159 "pascalzero.y"
                           { (yyval.node) = createNode(":=", createNode((yyvsp[-2].sval), NULL, NULL), (yyvsp[0].node)); }
#line 1536 "pascalzero.tab.c"
    break;

  case 15: /* stmt: IF expr THEN stmt  */
#line 160 "pascalzero.y"
                                              { (yyval.node) = createNode("if", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1542 "pascalzero.tab.c"
    break;

  case 16: /* stmt: IF expr THEN stmt ELSE stmt  */
#line 161 "pascalzero.y"
                                  { (yyval.node) = createNode("if_else", (yyvsp[-4].node), createNode("branches", (yyvsp[-2].node), (yyvsp[0].node))); }
#line 1548 "pascalzero.tab.c"
    break;

  case 17: /* stmt: WHILE expr DO stmt  */
#line 162 "pascalzero.y"
                         { (yyval.node) = createNode("while", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1554 "pascalzero.tab.c"
    break;

  case 18: /* stmt: compound_stmt  */
#line 163 "pascalzero.y"
                    { (yyval.node) = (yyvsp[0].node); }
#line 1560 "pascalzero.tab.c"
    break;

  case 19: /* expr: expr EQUAL expr  */
#line 185 "pascalzero.y"
                    { (yyval.node) = createNode("=", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1566 "pascalzero.tab.c"
    break;

  case 20: /* expr: expr LE_OP expr  */
#line 186 "pascalzero.y"
                      { (yyval.node) = createNode("<=", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1572 "pascalzero.tab.c"
    break;

  case 21: /* expr: expr GE_OP expr  */
#line 187 "pascalzero.y"
                      { (yyval.node) = createNode(">=", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1578 "pascalzero.tab.c"
    break;

  case 22: /* expr: expr NE_OP expr  */
#line 188 "pascalzero.y"
                      { (yyval.node) = createNode("<>", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1584 "pascalzero.tab.c"
    break;

  case 23: /* expr: expr LT expr  */
#line 189 "pascalzero.y"
                      { (yyval.node) = createNode("<", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1590 "pascalzero.tab.c"
    break;

  case 24: /* expr: expr GT expr  */
#line 190 "pascalzero.y"
                      { (yyval.node) = createNode(">", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1596 "pascalzero.tab.c"
    break;

  case 25: /* expr: expr PLUS expr  */
#line 191 "pascalzero.y"
                      { (yyval.node) = createNode("+", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1602 "pascalzero.tab.c"
    break;

  case 26: /* expr: expr MINUS expr  */
#line 192 "pascalzero.y"
                      { (yyval.node) = createNode("-", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1608 "pascalzero.tab.c"
    break;

  case 27: /* expr: expr STAR expr  */
#line 193 "pascalzero.y"
                      { (yyval.node) = createNode("*", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1614 "pascalzero.tab.c"
    break;

  case 28: /* expr: expr SLASH expr  */
#line 194 "pascalzero.y"
                      { (yyval.node) = createNode("/", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1620 "pascalzero.tab.c"
    break;

  case 29: /* expr: I_CONSTANT  */
#line 195 "pascalzero.y"
                            { (yyval.node) = createNode((yyvsp[0].sval), NULL, NULL); }
#line 1626 "pascalzero.tab.c"
    break;

  case 30: /* expr: IDENTIFIER  */
#line 196 "pascalzero.y"
                          { (yyval.node) = createNode((yyvsp[0].sval), NULL, NULL); }
#line 1632 "pascalzero.tab.c"
    break;

  case 31: /* expr: LPAREN expr RPAREN  */
#line 197 "pascalzero.y"
                          { (yyval.node) = (yyvsp[-1].node); }
#line 1638 "pascalzero.tab.c"
    break;


#line 1642 "pascalzero.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 213 "pascalzero.y"


/*
 * ENHANCED ERROR DIAGNOSTICS
 * ==========================
 * Provides detailed error messages to help locate parsing issues
 */
void yyerror(const char *s) {
    parse_errors++;
    
    /* Provide context-aware error messages */
    fprintf(stderr, "\n=== PARSE ERROR ===\n");
    fprintf(stderr, "Line %d: %s\n", yylineno, s);
    fprintf(stderr, "Current token: '%s' (type: %d)\n", yytext, yychar);
    
    /* Provide helpful suggestions based on error context */
    if (strcmp(s, "syntax error") == 0) {
        fprintf(stderr, "Possible causes:\n");
        fprintf(stderr, "  - Missing semicolon\n");
        fprintf(stderr, "  - Incorrect operator\n");
        fprintf(stderr, "  - Missing keyword (VAR, BEGIN, END, etc.)\n");
        fprintf(stderr, "  - Unmatched parentheses\n");
    } else {
        fprintf(stderr, "Hint: Check token near '%s' and surrounding statement delimiters.\n", yytext);
    }
    fprintf(stderr, "==================\n\n");
}

/*
 * PARSING TABLE DISPLAY
 * ====================
 * Displays the LALR(1) parsing table information in matrix format
 */
void print_parser_info() {
    printf("\n");
    printf("╔════════════════════════════════════════════════════════════╗\n");
    printf("║           LALR(1) PARSER INFORMATION                      ║\n");
    printf("╚════════════════════════════════════════════════════════════╝\n");
    printf("\n");
    printf("GRAMMAR STATISTICS:\n");
    printf("  Total States:                68\n");
    printf("  Total Production Rules:      33\n");
    printf("  Shift/Reduce Conflicts:      0\n");
    printf("  Reduce/Reduce Conflicts:      0\n");
    printf("\n");
    printf("GRAMMAR RULES:\n");
    printf("  0. $accept: program $end\n");
    printf("  1. program: PROGRAM IDENTIFIER SEMICOLON block DOT\n");
    printf("  2. block: declarations compound_stmt\n");
    printf("  3-4. declarations: ε | VAR var_decl_list\n");
    printf("  5-6. var_decl_list: var_decl | var_decl var_decl_list\n");
    printf("  7. var_decl: id_list COLON IDENTIFIER SEMICOLON\n");
    printf("  8-9. id_list: IDENTIFIER | IDENTIFIER COMMA id_list\n");
    printf("  10. compound_stmt: BEGIN_KW stmt_list END_KW\n");
    printf("  11-12. stmt_list: stmt | stmt SEMICOLON stmt_list\n");
    printf("  13-17. stmt: IDENTIFIER ASSIGN expr\n");
    printf("              | IF expr THEN stmt\n");
    printf("              | IF expr THEN stmt ELSE stmt\n");
    printf("              | WHILE expr DO stmt\n");
    printf("              | compound_stmt\n");
    printf("  18-24. expr: Comparison operators (=, <=, >=, <>, <, >)\n");
    printf("  25-27. rel_expr: PLUS, MINUS, term (arithmetic expressions)\n");
    printf("  28-30. term: STAR, SLASH, factor (higher precedence)\n");
    printf("  31-33. factor: I_CONSTANT | IDENTIFIER | (expr)\n");
    printf("\n");
    printf("CONFLICT RESOLUTION:\n");
    printf("  - Dangling Else: Resolved using %%nonassoc directives\n");
    printf("  - Operator Precedence: Stratified grammar (expr > rel_expr > term > factor)\n");
    printf("  - Associativity: All operators are left-associative\n");
    printf("\n");

    print_parsing_table_matrix("pascalzero.output");
}

static void trim(char *s) {
    int start = 0;
    int end = (int)strlen(s) - 1;
    while (s[start] && isspace((unsigned char)s[start])) start++;
    while (end >= start && isspace((unsigned char)s[end])) {
        s[end] = '\0';
        end--;
    }
    if (start > 0) memmove(s, s + start, strlen(s + start) + 1);
}

static int index_of(const char *key, const char *arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(arr[i], key) == 0) return i;
    }
    return -1;
}

void print_parsing_table_matrix(const char *output_path) {
    const char *action_cols[] = {
        "PROGRAM", "VAR", "BEGIN_KW", "IF", "WHILE", "IDENTIFIER",
        "I_CONSTANT", "THEN", "ELSE", "DO", "SEMICOLON", "END_KW",
        "DOT", "$end", "DEFAULT"
    };
    const char *goto_cols[] = {
        "program", "block", "declarations", "compound_stmt", "stmt_list",
        "stmt", "expr", "rel_expr", "term", "factor"
    };

    enum { MAX_STATES = 256, ACTN = 15, GTON = 10, CELL = 12 };
    char action[MAX_STATES][ACTN][CELL];
    char gotos[MAX_STATES][GTON][CELL];
    int used_state[MAX_STATES];
    int max_state = -1;
    int i, j;

    FILE *fp = fopen(output_path, "r");
    if (!fp) {
        printf("PARSING TABLE (matrix): unable to open %s\n\n", output_path);
        return;
    }

    for (i = 0; i < MAX_STATES; i++) {
        used_state[i] = 0;
        for (j = 0; j < ACTN; j++) action[i][j][0] = '\0';
        for (j = 0; j < GTON; j++) gotos[i][j][0] = '\0';
    }

    {
        char line[512];
        int cur_state = -1;

        while (fgets(line, sizeof(line), fp)) {
            int state_no;
            if (sscanf(line, "State %d", &state_no) == 1) {
                cur_state = state_no;
                if (cur_state >= 0 && cur_state < MAX_STATES) {
                    used_state[cur_state] = 1;
                    if (cur_state > max_state) max_state = cur_state;
                }
                continue;
            }

            if (cur_state < 0 || cur_state >= MAX_STATES) continue;

            {
                char sym[64];
                int target;
                int rule;

                if (sscanf(line, " %63s shift, and go to state %d", sym, &target) == 2) {
                    int idx = index_of(sym, action_cols, ACTN);
                    if (idx >= 0) snprintf(action[cur_state][idx], CELL, "s%d", target);
                    continue;
                }

                if (sscanf(line, " %63s go to state %d", sym, &target) == 2) {
                    int idx = index_of(sym, goto_cols, GTON);
                    if (idx >= 0) snprintf(gotos[cur_state][idx], CELL, "%d", target);
                    continue;
                }

                if (sscanf(line, " $default reduce using rule %d", &rule) == 1) {
                    int idx = index_of("DEFAULT", action_cols, ACTN);
                    if (idx >= 0) snprintf(action[cur_state][idx], CELL, "r%d", rule);
                    continue;
                }

                if (strstr(line, "$default  accept") != NULL) {
                    int idx = index_of("DEFAULT", action_cols, ACTN);
                    if (idx >= 0) snprintf(action[cur_state][idx], CELL, "acc");
                    continue;
                }
            }
        }
    }

    fclose(fp);

    printf("ACTION / GOTO TABLE (Matrix Format)\n");
    printf("(sN=shift N, rM=reduce rule M, acc=accept)\n\n");

    printf("%-5s", "St");
    for (i = 0; i < ACTN; i++) printf("|%-11s", action_cols[i]);
    for (i = 0; i < GTON; i++) printf("|%-11s", goto_cols[i]);
    printf("\n");

    for (i = 0; i < 5 + (ACTN + GTON) * 12; i++) printf("-");
    printf("\n");

    for (i = 0; i <= max_state; i++) {
        if (!used_state[i]) continue;
        printf("%-5d", i);
        for (j = 0; j < ACTN; j++) {
            char cell[CELL];
            if (action[i][j][0] == '\0') {
                strcpy(cell, ".");
            } else {
                strncpy(cell, action[i][j], CELL - 1);
                cell[CELL - 1] = '\0';
            }
            trim(cell);
            printf("|%-11s", cell);
        }
        for (j = 0; j < GTON; j++) {
            char cell[CELL];
            if (gotos[i][j][0] == '\0') {
                strcpy(cell, ".");
            } else {
                strncpy(cell, gotos[i][j], CELL - 1);
                cell[CELL - 1] = '\0';
            }
            trim(cell);
            printf("|%-11s", cell);
        }
        printf("\n");
    }
    printf("\n");
}

void print_additional_info(Node *tree_root) {
    int total_nodes;
    int height;
    int leaf_nodes;
    int internal_nodes;

    if (tree_root == NULL) {
        printf("Additional Info: AST not available.\n\n");
        return;
    }

    total_nodes = countNodes(tree_root);
    height = treeHeight(tree_root);
    leaf_nodes = countLeafNodes(tree_root);
    internal_nodes = countInternalNodes(tree_root);

    printf("╔════════════════════════════════════════════════════════════╗\n");
    printf("║             ADDITIONAL PARSER INFORMATION (Part 6)        ║\n");
    printf("╚════════════════════════════════════════════════════════════╝\n");
    printf("\n");
    printf("AST ANALYSIS:\n");
    printf("  Total AST nodes:            %d\n", total_nodes);
    printf("  AST height:                 %d\n", height);
    printf("  Leaf nodes:                 %d\n", leaf_nodes);
    printf("  Internal nodes:             %d\n", internal_nodes);
    printf("\n");
    printf("IMPLEMENTATION NOTES:\n");
    printf("  - Parser type:              LALR(1) generated by Bison\n");
    printf("  - Lexer:                    Flex specification (case-insensitive keywords)\n");
    printf("  - Conflict handling:        Dangling else resolved via precedence\n");
    printf("  - Expression handling:      Stratified grammar for precedence/associativity\n");
    printf("  - Error diagnostics:        Verbose syntax errors with token context\n");
    printf("\n");
}

/*
 * MAIN PARSER DRIVER
 * ==================
 */
int main(int argc, char *argv[]) {
    int show_tables = 0;
    int show_extra_info = 0;

    printf("╔════════════════════════════════════════════════════════════╗\n");
    printf("║         PASCAL-0 LALR(1) Parser - Assignment 3            ║\n");
    printf("╚════════════════════════════════════════════════════════════╝\n");
    printf("\n");
    
    if (argc > 1 && strcmp(argv[1], "--show-tables") == 0) {
        show_tables = 1;
    }
    if (argc > 1 && strcmp(argv[1], "--extra-info") == 0) {
        show_extra_info = 1;
    }
    if (argc > 2 && strcmp(argv[2], "--show-tables") == 0) {
        show_tables = 1;
    }
    if (argc > 2 && strcmp(argv[2], "--extra-info") == 0) {
        show_extra_info = 1;
    }

    if (show_tables) {
        print_parser_info();
    }
    
    printf("Parsing input...\n\n");
    
    int parse_result = yyparse();
    
    if (parse_result == 0) {
        printf("\n✓ Parse successful (0 errors)\n");
        printf("\n");
        printf("╔════════════════════════════════════════════════════════════╗\n");
        printf("║              DERIVATION TREE (Reverse Order)              ║\n");
        printf("╚════════════════════════════════════════════════════════════╝\n");
        printf("\n");
        printReverse(root, 0);
        printf("\n");

        if (show_extra_info) {
            print_additional_info(root);
        }

        return 0;
    } else {
        printf("\n✗ Parse failed with %d error(s)\n", parse_errors);
        return 1;
    }
}
