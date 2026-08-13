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
#line 2 "parser.y"

	#include<stdio.h>
	#include<math.h> 
	#include<stdlib.h>
	#include<string.h>
	#include <cstdio>
	#include <iostream>

	using namespace std;

	#include "insert_var.c"
	#include "parser.h"
	#include "insert_var.h"
	
	#define YYERROR_VERBOSE

	extern "C" int yylex();
	extern "C" int yyparse();
	extern "C" FILE *yyin;

	void yyerror(const char *s);
	void imprima(No *raiz);
	void imprimaLog(No *raiz);

	FILE *entrada, *saida, *saidaLog;

	No *raiz, *raizLog;
	char *var_nome;   


#line 102 "y.tab.c"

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

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    REPETICAO = 258,               /* REPETICAO  */
    CONDICIONAL = 259,             /* CONDICIONAL  */
    DESVIOCONDICIONAL = 260,       /* DESVIOCONDICIONAL  */
    SAIDA = 261,                   /* SAIDA  */
    SCANFINTEIRO = 262,            /* SCANFINTEIRO  */
    SCANFREAL = 263,               /* SCANFREAL  */
    SCANFCARACTER = 264,           /* SCANFCARACTER  */
    NUM = 265,                     /* NUM  */
    ID = 266,                      /* ID  */
    EVENT = 267,                   /* EVENT  */
    MENORIGUAL = 268,              /* MENORIGUAL  */
    MAIORIGUAL = 269,              /* MAIORIGUAL  */
    IGUAL = 270,                   /* IGUAL  */
    DIFERENTE = 271,               /* DIFERENTE  */
    MENOR = 272,                   /* MENOR  */
    MAIOR = 273,                   /* MAIOR  */
    INTEIRO = 274,                 /* INTEIRO  */
    REAL = 275,                    /* REAL  */
    CARACTER = 276,                /* CARACTER  */
    AND = 277,                     /* AND  */
    OR = 278,                      /* OR  */
    NOT = 279,                     /* NOT  */
    INICIO = 280,                  /* INICIO  */
    FIM = 281,                     /* FIM  */
    TERMINACAOLINHA = 282,         /* TERMINACAOLINHA  */
    RESTODIV = 283,                /* RESTODIV  */
    ATRIBUICAOT = 284              /* ATRIBUICAOT  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif
/* Token kinds.  */
#define YYEMPTY -2
#define YYEOF 0
#define YYerror 256
#define YYUNDEF 257
#define REPETICAO 258
#define CONDICIONAL 259
#define DESVIOCONDICIONAL 260
#define SAIDA 261
#define SCANFINTEIRO 262
#define SCANFREAL 263
#define SCANFCARACTER 264
#define NUM 265
#define ID 266
#define EVENT 267
#define MENORIGUAL 268
#define MAIORIGUAL 269
#define IGUAL 270
#define DIFERENTE 271
#define MENOR 272
#define MAIOR 273
#define INTEIRO 274
#define REAL 275
#define CARACTER 276
#define AND 277
#define OR 278
#define NOT 279
#define INICIO 280
#define FIM 281
#define TERMINACAOLINHA 282
#define RESTODIV 283
#define ATRIBUICAOT 284

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 33 "parser.y"

	No *ponteiro;

#line 217 "y.tab.c"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_REPETICAO = 3,                  /* REPETICAO  */
  YYSYMBOL_CONDICIONAL = 4,                /* CONDICIONAL  */
  YYSYMBOL_DESVIOCONDICIONAL = 5,          /* DESVIOCONDICIONAL  */
  YYSYMBOL_SAIDA = 6,                      /* SAIDA  */
  YYSYMBOL_SCANFINTEIRO = 7,               /* SCANFINTEIRO  */
  YYSYMBOL_SCANFREAL = 8,                  /* SCANFREAL  */
  YYSYMBOL_SCANFCARACTER = 9,              /* SCANFCARACTER  */
  YYSYMBOL_NUM = 10,                       /* NUM  */
  YYSYMBOL_ID = 11,                        /* ID  */
  YYSYMBOL_EVENT = 12,                     /* EVENT  */
  YYSYMBOL_MENORIGUAL = 13,                /* MENORIGUAL  */
  YYSYMBOL_MAIORIGUAL = 14,                /* MAIORIGUAL  */
  YYSYMBOL_IGUAL = 15,                     /* IGUAL  */
  YYSYMBOL_DIFERENTE = 16,                 /* DIFERENTE  */
  YYSYMBOL_MENOR = 17,                     /* MENOR  */
  YYSYMBOL_MAIOR = 18,                     /* MAIOR  */
  YYSYMBOL_INTEIRO = 19,                   /* INTEIRO  */
  YYSYMBOL_REAL = 20,                      /* REAL  */
  YYSYMBOL_CARACTER = 21,                  /* CARACTER  */
  YYSYMBOL_AND = 22,                       /* AND  */
  YYSYMBOL_OR = 23,                        /* OR  */
  YYSYMBOL_NOT = 24,                       /* NOT  */
  YYSYMBOL_INICIO = 25,                    /* INICIO  */
  YYSYMBOL_FIM = 26,                       /* FIM  */
  YYSYMBOL_TERMINACAOLINHA = 27,           /* TERMINACAOLINHA  */
  YYSYMBOL_RESTODIV = 28,                  /* RESTODIV  */
  YYSYMBOL_ATRIBUICAOT = 29,               /* ATRIBUICAOT  */
  YYSYMBOL_30_ = 30,                       /* '='  */
  YYSYMBOL_31_ = 31,                       /* '-'  */
  YYSYMBOL_32_ = 32,                       /* '+'  */
  YYSYMBOL_33_ = 33,                       /* '/'  */
  YYSYMBOL_34_ = 34,                       /* '*'  */
  YYSYMBOL_35_ = 35,                       /* ';'  */
  YYSYMBOL_36_ = 36,                       /* '{'  */
  YYSYMBOL_37_ = 37,                       /* '}'  */
  YYSYMBOL_38_ = 38,                       /* '\''  */
  YYSYMBOL_39_ = 39,                       /* '('  */
  YYSYMBOL_40_ = 40,                       /* ')'  */
  YYSYMBOL_41_ = 41,                       /* ','  */
  YYSYMBOL_YYACCEPT = 42,                  /* $accept  */
  YYSYMBOL_programa = 43,                  /* programa  */
  YYSYMBOL_listaDeEventos = 44,            /* listaDeEventos  */
  YYSYMBOL_chamadaDeFuncao = 45,           /* chamadaDeFuncao  */
  YYSYMBOL_letra = 46,                     /* letra  */
  YYSYMBOL_listaDeLetra = 47,              /* listaDeLetra  */
  YYSYMBOL_tipoBasicoNumerico = 48,        /* tipoBasicoNumerico  */
  YYSYMBOL_tipoBasicoChar = 49,            /* tipoBasicoChar  */
  YYSYMBOL_atribuicao = 50,                /* atribuicao  */
  YYSYMBOL_expressao = 51,                 /* expressao  */
  YYSYMBOL_evento = 52,                    /* evento  */
  YYSYMBOL_comparacao = 53,                /* comparacao  */
  YYSYMBOL_operadorLogico = 54,            /* operadorLogico  */
  YYSYMBOL_eventoNot = 55,                 /* eventoNot  */
  YYSYMBOL_diferente = 56,                 /* diferente  */
  YYSYMBOL_igual = 57,                     /* igual  */
  YYSYMBOL_menor = 58,                     /* menor  */
  YYSYMBOL_maior = 59,                     /* maior  */
  YYSYMBOL_menorIgual = 60,                /* menorIgual  */
  YYSYMBOL_maiorIgual = 61,                /* maiorIgual  */
  YYSYMBOL_eventoCondicional = 62,         /* eventoCondicional  */
  YYSYMBOL_eventoSaida = 63,               /* eventoSaida  */
  YYSYMBOL_eventoTerminacaoLinha = 64,     /* eventoTerminacaoLinha  */
  YYSYMBOL_eventoEntrada = 65,             /* eventoEntrada  */
  YYSYMBOL_eventoRepeticao = 66            /* eventoRepeticao  */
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
typedef yytype_uint8 yy_state_t;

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

#if !defined yyoverflow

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
#endif /* !defined yyoverflow */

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
#define YYFINAL  28
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   237

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  42
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  25
/* YYNRULES -- Number of rules.  */
#define YYNRULES  66
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  156

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   284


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
       2,     2,     2,     2,     2,     2,     2,     2,     2,    38,
      39,    40,    34,    32,    41,    31,     2,    33,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    35,
       2,    30,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    36,     2,    37,     2,     2,     2,     2,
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
      25,    26,    27,    28,    29
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    99,    99,   105,   111,   120,   126,   135,   141,   145,
     153,   163,   174,   183,   192,   199,   206,   214,   224,   225,
     234,   243,   250,   257,   264,   271,   278,   285,   286,   287,
     288,   289,   290,   291,   295,   296,   297,   298,   299,   300,
     304,   312,   322,   333,   341,   352,   360,   371,   379,   390,
     398,   409,   417,   428,   436,   448,   456,   464,   472,   500,
     507,   515,   525,   534,   541,   548,   559
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "REPETICAO",
  "CONDICIONAL", "DESVIOCONDICIONAL", "SAIDA", "SCANFINTEIRO", "SCANFREAL",
  "SCANFCARACTER", "NUM", "ID", "EVENT", "MENORIGUAL", "MAIORIGUAL",
  "IGUAL", "DIFERENTE", "MENOR", "MAIOR", "INTEIRO", "REAL", "CARACTER",
  "AND", "OR", "NOT", "INICIO", "FIM", "TERMINACAOLINHA", "RESTODIV",
  "ATRIBUICAOT", "'='", "'-'", "'+'", "'/'", "'*'", "';'", "'{'", "'}'",
  "'\\''", "'('", "')'", "','", "$accept", "programa", "listaDeEventos",
  "chamadaDeFuncao", "letra", "listaDeLetra", "tipoBasicoNumerico",
  "tipoBasicoChar", "atribuicao", "expressao", "evento", "comparacao",
  "operadorLogico", "eventoNot", "diferente", "igual", "menor", "maior",
  "menorIgual", "maiorIgual", "eventoCondicional", "eventoSaida",
  "eventoTerminacaoLinha", "eventoEntrada", "eventoRepeticao", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-78)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -24,     6,     8,   -36,   -28,   -23,    -5,     0,     2,   -78,
     -78,   -78,   -78,   -78,     6,    27,   -78,    65,    56,    65,
      65,   -78,    52,   -78,   -78,   -78,   -78,   -78,   -78,     9,
      60,    65,    65,    65,    65,    58,   -78,   -78,    55,    63,
      68,     6,   -78,    88,    57,   -78,   122,    66,   -78,   -78,
     -78,   -78,   -78,   -78,    74,    83,    84,     3,    89,    90,
      91,   -78,    57,    57,    41,    57,    95,   -78,   -78,    94,
      57,    57,    57,    57,    57,    57,    57,    57,    57,    57,
      57,    69,     9,    69,    69,   -78,    11,   -78,   -78,   -78,
     113,   129,    41,    57,    57,    57,    57,    57,    57,    57,
     -78,    41,    41,    41,    41,    41,    41,    41,   104,   104,
     104,   104,   -78,   102,   138,   143,    65,    65,   -78,   199,
     139,   149,   159,   169,   179,   189,   -78,    69,    69,   109,
     112,   -78,    67,    67,    67,    67,    67,    67,   -78,   -78,
     -78,   -78,   -78,   -78,     9,     9,     9,     9,     9,     9,
     -78,   -78,   -78,   -78,   -78,   -78
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     0,     0,     0,     0,     0,     6,
       9,    10,    11,    62,     0,     0,    28,     8,     0,     0,
       0,    27,     0,    30,    31,    33,    32,    29,     1,     0,
       0,     0,     0,     0,     0,     0,     2,     7,     0,    14,
      15,     3,    19,     0,     0,    18,     0,     0,    39,    34,
      36,    35,    38,    37,     0,     0,     0,     0,     0,     0,
       0,     5,     0,     0,    17,     0,     0,     4,    20,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    59,     0,    63,    64,    65,
       0,     0,    12,     0,     0,     0,     0,     0,     0,     0,
      26,    51,    53,    45,    43,    47,    49,    25,    22,    21,
      24,    23,    66,     0,    55,    56,     0,     0,    16,     0,
       0,     0,     0,     0,     0,     0,    42,     0,     0,     0,
       0,    13,     0,     0,     0,     0,     0,     0,    57,    58,
      60,    61,    40,    41,     0,     0,     0,     0,     0,     0,
      52,    54,    46,    44,    48,    50
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -78,   -78,   -12,   -77,   -78,     4,    72,    73,   -78,   -16,
     -78,   -30,   -33,   -78,   -78,   -78,   -78,   -78,   -78,   -78,
     -78,   -78,   -78,   -78,   -78
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,    15,    16,    17,    45,    19,    20,    21,    46,
      22,    47,   144,    56,    48,    49,    50,    51,    52,    53,
      23,    24,    25,    26,    27
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      55,     1,    35,    29,   112,    18,   114,   115,    28,     3,
       4,    30,     5,     6,     7,     8,    31,     9,    18,    42,
       9,    37,    64,    39,    40,    10,    11,    12,    69,    67,
      10,    11,    12,    13,    32,    57,    58,    59,    60,    33,
      43,    34,    14,    85,    86,    18,    90,    91,    44,    92,
     138,   139,   113,    36,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,    42,     9,    42,     9,    76,
      42,     9,    77,    78,    79,    80,     9,   119,   120,   121,
     122,   123,   124,   125,    54,    38,    43,    41,    43,   142,
     143,    43,    65,    62,    63,    61,    63,    66,    68,    44,
     145,   146,   147,   148,   149,    14,    81,    94,    95,    96,
      97,    98,    99,    82,   150,   151,   152,   153,   154,   155,
     129,   130,    76,    83,    84,    77,    78,    79,    80,    87,
      88,    89,    76,    93,   100,    70,    71,    72,    73,    74,
      75,    76,   126,   127,    77,    78,    79,    80,   128,   140,
      76,   118,   141,    77,    78,    79,    80,    76,   116,   117,
      77,    78,    79,    80,     0,     0,     0,    76,     0,   100,
      77,    78,    79,    80,     0,     0,     0,    76,     0,   132,
      77,    78,    79,    80,     0,     0,     0,    76,     0,   133,
      77,    78,    79,    80,     0,     0,     0,    76,     0,   134,
      77,    78,    79,    80,     0,     0,     0,    76,     0,   135,
      77,    78,    79,    80,     0,     0,     0,    76,     0,   136,
      77,    78,    79,    80,     0,     0,     0,    76,     0,   137,
      77,    78,    79,    80,     0,     0,     0,   131
};

static const yytype_int16 yycheck[] =
{
      30,    25,    14,    39,    81,     1,    83,    84,     0,     3,
       4,    39,     6,     7,     8,     9,    39,    11,    14,    10,
      11,    17,    38,    19,    20,    19,    20,    21,    44,    41,
      19,    20,    21,    27,    39,    31,    32,    33,    34,    39,
      31,    39,    36,    40,    41,    41,    62,    63,    39,    65,
     127,   128,    82,    26,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    10,    11,    10,    11,    28,
      10,    11,    31,    32,    33,    34,    11,    93,    94,    95,
      96,    97,    98,    99,    24,    29,    31,    35,    31,    22,
      23,    31,    29,    38,    39,    37,    39,    29,    10,    39,
     133,   134,   135,   136,   137,    36,    40,    13,    14,    15,
      16,    17,    18,    39,   144,   145,   146,   147,   148,   149,
     116,   117,    28,    40,    40,    31,    32,    33,    34,    40,
      40,    40,    28,    38,    40,    13,    14,    15,    16,    17,
      18,    28,    40,     5,    31,    32,    33,    34,     5,    40,
      28,    38,    40,    31,    32,    33,    34,    28,    86,    86,
      31,    32,    33,    34,    -1,    -1,    -1,    28,    -1,    40,
      31,    32,    33,    34,    -1,    -1,    -1,    28,    -1,    40,
      31,    32,    33,    34,    -1,    -1,    -1,    28,    -1,    40,
      31,    32,    33,    34,    -1,    -1,    -1,    28,    -1,    40,
      31,    32,    33,    34,    -1,    -1,    -1,    28,    -1,    40,
      31,    32,    33,    34,    -1,    -1,    -1,    28,    -1,    40,
      31,    32,    33,    34,    -1,    -1,    -1,    28,    -1,    40,
      31,    32,    33,    34,    -1,    -1,    -1,    38
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    25,    43,     3,     4,     6,     7,     8,     9,    11,
      19,    20,    21,    27,    36,    44,    45,    46,    47,    48,
      49,    50,    52,    62,    63,    64,    65,    66,     0,    39,
      39,    39,    39,    39,    39,    44,    26,    47,    29,    47,
      47,    35,    10,    31,    39,    47,    51,    53,    56,    57,
      58,    59,    60,    61,    24,    53,    55,    47,    47,    47,
      47,    37,    38,    39,    51,    29,    29,    44,    10,    51,
      13,    14,    15,    16,    17,    18,    28,    31,    32,    33,
      34,    40,    39,    40,    40,    40,    41,    40,    40,    40,
      51,    51,    51,    38,    13,    14,    15,    16,    17,    18,
      40,    51,    51,    51,    51,    51,    51,    51,    51,    51,
      51,    51,    45,    53,    45,    45,    48,    49,    38,    51,
      51,    51,    51,    51,    51,    51,    40,     5,     5,    47,
      47,    38,    40,    40,    40,    40,    40,    40,    45,    45,
      40,    40,    22,    23,    54,    54,    54,    54,    54,    54,
      53,    53,    53,    53,    53,    53
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    42,    43,    44,    44,    45,    46,    47,    47,    48,
      48,    49,    50,    50,    50,    50,    50,    50,    51,    51,
      51,    51,    51,    51,    51,    51,    51,    52,    52,    52,
      52,    52,    52,    52,    53,    53,    53,    53,    53,    53,
      54,    54,    55,    56,    56,    57,    57,    58,    58,    59,
      59,    60,    60,    61,    61,    62,    62,    62,    62,    63,
      63,    63,    64,    65,    65,    65,    66
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     3,     2,     3,     3,     1,     2,     1,     1,
       1,     1,     4,     6,     2,     2,     5,     3,     1,     1,
       2,     3,     3,     3,     3,     3,     3,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     4,     3,     7,     3,     7,     3,     7,     3,
       7,     3,     7,     3,     7,     5,     5,     7,     7,     4,
       7,     7,     1,     4,     4,     4,     5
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
  case 2: /* programa: INICIO listaDeEventos FIM  */
#line 100 "parser.y"
                        { 
				raiz = (yyvsp[-1].ponteiro); 
			}
#line 1376 "y.tab.c"
    break;

  case 3: /* listaDeEventos: evento ';'  */
#line 106 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No)); 
				(yyvsp[-1].ponteiro)->prox = 0;				
				(yyval.ponteiro) = (yyvsp[-1].ponteiro); 
			}
#line 1386 "y.tab.c"
    break;

  case 4: /* listaDeEventos: evento ';' listaDeEventos  */
#line 112 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyvsp[-2].ponteiro)->prox = (yyvsp[0].ponteiro);
				(yyval.ponteiro) = (yyvsp[-2].ponteiro);
			}
#line 1396 "y.tab.c"
    break;

  case 5: /* chamadaDeFuncao: '{' listaDeEventos '}'  */
#line 121 "parser.y"
                        { 
				(yyval.ponteiro) = (yyvsp[-1].ponteiro); 
			}
#line 1404 "y.tab.c"
    break;

  case 6: /* letra: ID  */
#line 127 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = ID;
				strcpy((yyval.ponteiro)->nome, yylval.ponteiro->nome);
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->dir = NULL;
			}
#line 1416 "y.tab.c"
    break;

  case 7: /* listaDeLetra: letra listaDeLetra  */
#line 136 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No)); 			
				(yyvsp[-1].ponteiro)->prox = (yyvsp[0].ponteiro);
				(yyval.ponteiro) = (yyvsp[-1].ponteiro);
			}
#line 1426 "y.tab.c"
    break;

  case 9: /* tipoBasicoNumerico: INTEIRO  */
#line 146 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = INTEIRO;
				strcpy((yyval.ponteiro)->nome, yylval.ponteiro->nome);//Vai guardar inteiro nesta val
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->dir = NULL;
			}
#line 1438 "y.tab.c"
    break;

  case 10: /* tipoBasicoNumerico: REAL  */
#line 154 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = REAL;
				strcpy((yyval.ponteiro)->nome, yylval.ponteiro->nome);//Vai guardar double nesta val
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->dir = NULL;
			}
#line 1450 "y.tab.c"
    break;

  case 11: /* tipoBasicoChar: CARACTER  */
#line 164 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = CARACTER;
				strcpy((yyval.ponteiro)->nome, yylval.ponteiro->nome);//Vai guardar char nesta val
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->dir = NULL;
			}
#line 1462 "y.tab.c"
    break;

  case 12: /* atribuicao: tipoBasicoNumerico listaDeLetra ATRIBUICAOT expressao  */
#line 175 "parser.y"
                        { 				
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = ATRIBUICAOT;				
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);									
				(yyval.ponteiro)->prox2 = (yyvsp[-3].ponteiro);					 
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);				
				(yyval.ponteiro)->prox3 = NULL;				
			}
#line 1475 "y.tab.c"
    break;

  case 13: /* atribuicao: tipoBasicoChar listaDeLetra ATRIBUICAOT '\'' expressao '\''  */
#line 184 "parser.y"
                        {				    //uma variavel e logo em seguida ja é atribuido um valor
				(yyval.ponteiro) = (No*)malloc(sizeof(No)); 
				(yyval.ponteiro)->token = ATRIBUICAOT;
				(yyval.ponteiro)->esq = (yyvsp[-4].ponteiro);
				(yyval.ponteiro)->prox2 = (yyvsp[-5].ponteiro);
				(yyval.ponteiro)->prox3 = (yyvsp[-5].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[-1].ponteiro);
			}
#line 1488 "y.tab.c"
    break;

  case 14: /* atribuicao: tipoBasicoNumerico listaDeLetra  */
#line 193 "parser.y"
                        { 				//apenas declarada a variavel, tipo numerico
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = ';';
				(yyval.ponteiro)->esq = (yyvsp[-1].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			}
#line 1499 "y.tab.c"
    break;

  case 15: /* atribuicao: tipoBasicoChar listaDeLetra  */
#line 200 "parser.y"
                        { 				//apenas declarada a variavel, tipo character
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = ';';
				(yyval.ponteiro)->esq = (yyvsp[-1].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			}
#line 1510 "y.tab.c"
    break;

  case 16: /* atribuicao: listaDeLetra ATRIBUICAOT '\'' expressao '\''  */
#line 207 "parser.y"
                        { 				//ja foi declarada a variavel, apenas character
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = ATRIBUICAOT;
				(yyval.ponteiro)->esq = (yyvsp[-4].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[-1].ponteiro);
				(yyval.ponteiro)->prox3 = (yyvsp[-4].ponteiro);
			}
#line 1522 "y.tab.c"
    break;

  case 17: /* atribuicao: listaDeLetra ATRIBUICAOT expressao  */
#line 215 "parser.y"
                        { 				//ja foi declarada a variavel, apenas numeros
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = ATRIBUICAOT;
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
				(yyval.ponteiro)->prox3 = NULL;
			}
#line 1534 "y.tab.c"
    break;

  case 19: /* expressao: NUM  */
#line 226 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = NUM;
				(yyval.ponteiro)->val = yylval.ponteiro->val;
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->esq = NULL;
			}
#line 1546 "y.tab.c"
    break;

  case 20: /* expressao: '-' NUM  */
#line 235 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = NUM;
				(yyval.ponteiro)->val = - yylval.ponteiro->val;
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->esq = NULL;
			}
#line 1558 "y.tab.c"
    break;

  case 21: /* expressao: expressao '+' expressao  */
#line 244 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = '+';
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
                        }
#line 1569 "y.tab.c"
    break;

  case 22: /* expressao: expressao '-' expressao  */
#line 251 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = '-';
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			}
#line 1580 "y.tab.c"
    break;

  case 23: /* expressao: expressao '*' expressao  */
#line 258 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = '*';
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			}
#line 1591 "y.tab.c"
    break;

  case 24: /* expressao: expressao '/' expressao  */
#line 265 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = '/';
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			}
#line 1602 "y.tab.c"
    break;

  case 25: /* expressao: expressao RESTODIV expressao  */
#line 272 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = RESTODIV;
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			}
#line 1613 "y.tab.c"
    break;

  case 26: /* expressao: '(' expressao ')'  */
#line 279 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro) = (yyvsp[-1].ponteiro);
			}
#line 1622 "y.tab.c"
    break;

  case 40: /* operadorLogico: AND  */
#line 305 "parser.y"
                        {			
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = AND;
				strcpy((yyval.ponteiro)->nome, yylval.ponteiro->nome);
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->dir = NULL;
			}
#line 1634 "y.tab.c"
    break;

  case 41: /* operadorLogico: OR  */
#line 313 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = OR;
				strcpy((yyval.ponteiro)->nome, yylval.ponteiro->nome);
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->dir = NULL;
			}
#line 1646 "y.tab.c"
    break;

  case 42: /* eventoNot: NOT '(' comparacao ')'  */
#line 323 "parser.y"
                        { 
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = NOT;
				strcpy((yyval.ponteiro)->nome, yylval.ponteiro->nome);
				(yyval.ponteiro)->esq = (yyvsp[-1].ponteiro);
				(yyval.ponteiro)->dir = NULL;
			}
#line 1658 "y.tab.c"
    break;

  case 43: /* diferente: expressao DIFERENTE expressao  */
#line 334 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = DIFERENTE;
			    (yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			    (yyval.ponteiro)->prox1 = NULL;
			}
#line 1670 "y.tab.c"
    break;

  case 44: /* diferente: '(' expressao DIFERENTE expressao ')' operadorLogico comparacao  */
#line 342 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = DIFERENTE;
			    (yyval.ponteiro)->esq = (yyvsp[-5].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[-3].ponteiro);
			    (yyval.ponteiro)->prox1 = (yyvsp[-1].ponteiro);
			    (yyval.ponteiro)->prox2 = (yyvsp[0].ponteiro);
			}
#line 1683 "y.tab.c"
    break;

  case 45: /* igual: expressao IGUAL expressao  */
#line 353 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = IGUAL;
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			    (yyval.ponteiro)->prox1 = NULL;
			}
#line 1695 "y.tab.c"
    break;

  case 46: /* igual: '(' expressao IGUAL expressao ')' operadorLogico comparacao  */
#line 361 "parser.y"
                        {
			    (yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = IGUAL;
			    (yyval.ponteiro)->esq = (yyvsp[-5].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[-3].ponteiro);
			    (yyval.ponteiro)->prox1 = (yyvsp[-1].ponteiro);
			    (yyval.ponteiro)->prox2 = (yyvsp[0].ponteiro);
			}
#line 1708 "y.tab.c"
    break;

  case 47: /* menor: expressao MENOR expressao  */
#line 372 "parser.y"
                        {
			    (yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = MENOR;
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			    (yyval.ponteiro)->prox1 = NULL;
			}
#line 1720 "y.tab.c"
    break;

  case 48: /* menor: '(' expressao MENOR expressao ')' operadorLogico comparacao  */
#line 380 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = MENOR;
			    (yyval.ponteiro)->esq = (yyvsp[-5].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[-3].ponteiro);
			    (yyval.ponteiro)->prox1 = (yyvsp[-1].ponteiro);
			    (yyval.ponteiro)->prox2 = (yyvsp[0].ponteiro);
			}
#line 1733 "y.tab.c"
    break;

  case 49: /* maior: expressao MAIOR expressao  */
#line 391 "parser.y"
                        {
			    (yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = MAIOR;
			    (yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			    (yyval.ponteiro)->prox1 = NULL;
			}
#line 1745 "y.tab.c"
    break;

  case 50: /* maior: '(' expressao MAIOR expressao ')' operadorLogico comparacao  */
#line 399 "parser.y"
                        {
			    (yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = MAIOR;
			    (yyval.ponteiro)->esq = (yyvsp[-5].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[-3].ponteiro);
			    (yyval.ponteiro)->prox1 = (yyvsp[-1].ponteiro);
			    (yyval.ponteiro)->prox2 = (yyvsp[0].ponteiro);
			}
#line 1758 "y.tab.c"
    break;

  case 51: /* menorIgual: expressao MENORIGUAL expressao  */
#line 410 "parser.y"
                        {
			    (yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = MENORIGUAL;
			    (yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			    (yyval.ponteiro)->prox1 = NULL;
			}
#line 1770 "y.tab.c"
    break;

  case 52: /* menorIgual: '(' expressao MENORIGUAL expressao ')' operadorLogico comparacao  */
#line 418 "parser.y"
                        {
			    (yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = MENORIGUAL;
			    (yyval.ponteiro)->esq = (yyvsp[-5].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[-3].ponteiro);
			    (yyval.ponteiro)->prox1 = (yyvsp[-1].ponteiro);
			    (yyval.ponteiro)->prox2 = (yyvsp[0].ponteiro);
			}
#line 1783 "y.tab.c"
    break;

  case 53: /* maiorIgual: expressao MAIORIGUAL expressao  */
#line 429 "parser.y"
                        {
			    (yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = MAIORIGUAL;
			    (yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			    (yyval.ponteiro)->prox1 = NULL;
			}
#line 1795 "y.tab.c"
    break;

  case 54: /* maiorIgual: '(' expressao MAIORIGUAL expressao ')' operadorLogico comparacao  */
#line 437 "parser.y"
                        {
			    (yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = MAIORIGUAL;
			    (yyval.ponteiro)->esq = (yyvsp[-5].ponteiro);
			    (yyval.ponteiro)->dir = (yyvsp[-3].ponteiro);
			    (yyval.ponteiro)->prox1 = (yyvsp[-1].ponteiro);
			    (yyval.ponteiro)->prox2 = (yyvsp[0].ponteiro);
			}
#line 1808 "y.tab.c"
    break;

  case 55: /* eventoCondicional: CONDICIONAL '(' comparacao ')' chamadaDeFuncao  */
#line 449 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = CONDICIONAL;
				(yyval.ponteiro)->prox1 = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->esq = (yyvsp[0].ponteiro);
				(yyval.ponteiro)->dir = NULL;
			}
#line 1820 "y.tab.c"
    break;

  case 56: /* eventoCondicional: CONDICIONAL '(' eventoNot ')' chamadaDeFuncao  */
#line 457 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = CONDICIONAL;
				(yyval.ponteiro)->prox1 = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->esq = (yyvsp[0].ponteiro);
				(yyval.ponteiro)->dir = NULL;
			}
#line 1832 "y.tab.c"
    break;

  case 57: /* eventoCondicional: CONDICIONAL '(' comparacao ')' chamadaDeFuncao DESVIOCONDICIONAL chamadaDeFuncao  */
#line 465 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = CONDICIONAL;
				(yyval.ponteiro)->prox1 = (yyvsp[-4].ponteiro);
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			}
#line 1844 "y.tab.c"
    break;

  case 58: /* eventoCondicional: CONDICIONAL '(' eventoNot ')' chamadaDeFuncao DESVIOCONDICIONAL chamadaDeFuncao  */
#line 473 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = CONDICIONAL;
				(yyval.ponteiro)->prox1 = (yyvsp[-4].ponteiro);
				(yyval.ponteiro)->esq = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[0].ponteiro);
			}
#line 1856 "y.tab.c"
    break;

  case 59: /* eventoSaida: SAIDA '(' listaDeLetra ')'  */
#line 501 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = SAIDA; 
				(yyval.ponteiro)->esq = (yyvsp[-1].ponteiro);
				(yyval.ponteiro)->dir = NULL;
			}
#line 1867 "y.tab.c"
    break;

  case 60: /* eventoSaida: SAIDA '(' listaDeLetra ',' tipoBasicoNumerico listaDeLetra ')'  */
#line 508 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = SAIDA; 
				(yyval.ponteiro)->esq = (yyvsp[-4].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->prox1 = (yyvsp[-1].ponteiro);
			}
#line 1879 "y.tab.c"
    break;

  case 61: /* eventoSaida: SAIDA '(' listaDeLetra ',' tipoBasicoChar listaDeLetra ')'  */
#line 516 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = SAIDA; 
				(yyval.ponteiro)->esq = (yyvsp[-4].ponteiro);
				(yyval.ponteiro)->dir = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->prox1 = (yyvsp[-1].ponteiro);
			}
#line 1891 "y.tab.c"
    break;

  case 62: /* eventoTerminacaoLinha: TERMINACAOLINHA  */
#line 526 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = TERMINACAOLINHA; 
				(yyval.ponteiro)->esq = NULL;
				(yyval.ponteiro)->dir = NULL;
			}
#line 1902 "y.tab.c"
    break;

  case 63: /* eventoEntrada: SCANFINTEIRO '(' listaDeLetra ')'  */
#line 535 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = SCANFINTEIRO; 
				(yyval.ponteiro)->esq = (yyvsp[-1].ponteiro);
				(yyval.ponteiro)->dir = NULL;
			}
#line 1913 "y.tab.c"
    break;

  case 64: /* eventoEntrada: SCANFREAL '(' listaDeLetra ')'  */
#line 542 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = SCANFREAL;
				(yyval.ponteiro)->esq = (yyvsp[-1].ponteiro);
				(yyval.ponteiro)->dir = NULL;
			}
#line 1924 "y.tab.c"
    break;

  case 65: /* eventoEntrada: SCANFCARACTER '(' listaDeLetra ')'  */
#line 549 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = SCANFCARACTER; 
				(yyval.ponteiro)->esq = (yyvsp[-1].ponteiro);
				(yyval.ponteiro)->dir = NULL;
			}
#line 1935 "y.tab.c"
    break;

  case 66: /* eventoRepeticao: REPETICAO '(' comparacao ')' chamadaDeFuncao  */
#line 560 "parser.y"
                        {
				(yyval.ponteiro) = (No*)malloc(sizeof(No));
				(yyval.ponteiro)->token = REPETICAO;
				(yyval.ponteiro)->prox1 = (yyvsp[-2].ponteiro);
				(yyval.ponteiro)->esq = (yyvsp[0].ponteiro);
				(yyval.ponteiro)->dir = NULL;
			}
#line 1947 "y.tab.c"
    break;


#line 1951 "y.tab.c"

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
      yyerror (YY_("syntax error"));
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

  return yyresult;
}

#line 569 "parser.y"


int main(int argc, char *argv[])
{
  char buffer[256];

  extern FILE *yyin;

  yylval.ponteiro = (No*)malloc(sizeof(No));

  if (argc < 2){
    printf("[ERROR001] Erro detectado! \n");
    exit(1);
  }
  
  entrada = fopen(argv[1],"r");
  if(!entrada){
    printf("[ERROR002] Ocorreu um erro ao abrir o arquivo! \n");
    exit(1);
  }

  yyin = entrada;

  strcpy(buffer,argv[1]);
  strcat(buffer,".cc");
  
  saida = fopen(buffer,"w");
  if(!saida){
    printf("[ERROR003] Ocorreu um erro ao escrever ou abrir arquivo \n");
    exit(1);
  }

  saidaLog = fopen("saidaLog.txt","a");
  if(!saidaLog){
    printf("[ERROR004] Ocorreu um erro ao criar ou abrir o arquivo saidaLog \n");
    exit(1);
  }

  yyparse();

  fprintf(saida,"#include<string.h>\n");
  fprintf(saida,"#include<stdio.h>\n");
  fprintf(saida,"#include<math.h>\n");	
  fprintf(saida,"\nint main(int argc, char *argv[]){\n");
  cria_lista();
  raizLog = raiz;
  imprimaLog(raizLog);
  imprima(raiz);
  fprintf(saida,"\nreturn 0;\n");
  fprintf(saida,"\n}\n");

  fclose(entrada);
  fclose(saida);
  fclose(saidaLog);
}


void yyerror(const char *s) {
  printf("%s\n", s);
}

void imprimaLog(No *raiz){
  if (raiz != NULL){
  fprintf(saidaLog,"Token = %d (%c) \n", raiz->token, raiz->token);
    if (raiz->prox != NULL) {
      imprimaLog(raiz->prox);
    }
}
}


void imprima(No *raiz){

  if (raiz != NULL){
    switch(raiz->token){
    case NUM:
      fprintf(saida,"%g", raiz->val);
      break;

    case ID:
      fprintf(saida,"%s ", raiz->nome);
      break;

   case INTEIRO:
      fprintf(saida,"int ");
      break;

   case REAL:
      fprintf(saida,"float ");
      break;

   case CARACTER:
      fprintf(saida,"char ");
      break;

    case ATRIBUICAOT:
    if(raiz->prox3==NULL){
      imprima(raiz->prox2);
      imprima(raiz->esq);
      fprintf(saida,"=");
      imprima(raiz->dir);
      fprintf(saida,";\n");
      break;
    }else{
      imprima(raiz->prox2);
      imprima(raiz->esq);
      fprintf(saida,"=");
      fprintf(saida," '");
      imprima(raiz->dir);
      fprintf(saida,"' ");
      fprintf(saida,";\n");
      break;
    }
      
    case ';':
      imprima(raiz->esq);
      fprintf(saida," ");
      imprima(raiz->dir);
      fprintf(saida,";\n");
      break;

    case '+':
      imprima(raiz->esq);
      fprintf(saida,"+");
      imprima(raiz->dir);
      break;

    case '-':
      imprima(raiz->esq);
      fprintf(saida,"-");
      imprima(raiz->dir);
      break;

    case '*':
      imprima(raiz->esq);
      fprintf(saida,"*");
      imprima(raiz->dir);
      break;
      
    case '/':
      imprima(raiz->esq);
      fprintf(saida,"/");
      imprima(raiz->dir);
      break;

    case RESTODIV:
      fprintf(saida,"int(");
      imprima(raiz->esq);
      fprintf(saida,")");
      fprintf(saida,"%%");
      fprintf(saida,"int(");
      imprima(raiz->dir);
      fprintf(saida,")");
      break;

    case ',':
      imprima(raiz->esq);
      fprintf(saida,",");
      imprima(raiz->dir);
      break;

    case IGUAL:
      if(raiz->prox1==NULL){
	imprima(raiz->esq);
        fprintf(saida,"==");
        imprima(raiz->dir);
        break;
      }else{
	imprima(raiz->esq);
        fprintf(saida,"==");
        imprima(raiz->dir);
	imprima(raiz->prox1);
	fprintf(saida,"(");
	imprima(raiz->prox2);
	fprintf(saida,")");
        break;
	}
    case DIFERENTE:
      if(raiz->prox1==NULL){
	imprima(raiz->esq);
        fprintf(saida,"!=");
        imprima(raiz->dir);
        break;
      }else{
	imprima(raiz->esq);
        fprintf(saida,"!=");
        imprima(raiz->dir);
	imprima(raiz->prox1);
	fprintf(saida,"(");
	imprima(raiz->prox2);
	fprintf(saida,")");
        break;
      }
      
    case MAIOR:
      if(raiz->prox1==NULL){
	imprima(raiz->esq);
        fprintf(saida,">");
        imprima(raiz->dir);
        break;
      }else{
	imprima(raiz->esq);
        fprintf(saida,">");
        imprima(raiz->dir);
	imprima(raiz->prox1);
	fprintf(saida,"(");
	imprima(raiz->prox2);
	fprintf(saida,")");
        break;
	}
    case MENOR:
      if(raiz->prox1==NULL){
	imprima(raiz->esq);
        fprintf(saida,"<");
        imprima(raiz->dir);
        break;
      }else{
	imprima(raiz->esq);
        fprintf(saida,"<");
        imprima(raiz->dir);
	imprima(raiz->prox1);
	fprintf(saida,"(");
	imprima(raiz->prox2);
	fprintf(saida,")");
        break;
	}

    case MAIORIGUAL:
      if(raiz->prox1==NULL){
	imprima(raiz->esq);
        fprintf(saida,">=");
        imprima(raiz->dir);
        break;
      }else{
	imprima(raiz->esq);
        fprintf(saida,">=");
        imprima(raiz->dir);
	imprima(raiz->prox1);
	fprintf(saida,"(");
	imprima(raiz->prox2);
	fprintf(saida,")");
        break;
	}
    case MENORIGUAL:
      if(raiz->prox1==NULL){
	imprima(raiz->esq);
        fprintf(saida,"<=");
        imprima(raiz->dir);
        break;
      }else{
	imprima(raiz->esq);
        fprintf(saida,"<=");
        imprima(raiz->dir);
	imprima(raiz->prox1);
	fprintf(saida,"(");
	imprima(raiz->prox2);
	fprintf(saida,")");
        break;
	}
    case EVENT:
      imprima(raiz->prox1);
      fprintf(saida,"(");
      imprima(raiz->esq);
      fprintf(saida,")");
      fprintf(saida,";\n");
      break;

    case '.':
      imprima(raiz->esq);
      fprintf(saida," ");
      imprima(raiz->dir);
      fprintf(saida," ");
      break;
      
    case CONDICIONAL:
      fprintf(saida," \nif ");
      fprintf(saida,"(");
      imprima(raiz->prox1);
      fprintf(saida,")");
      fprintf(saida," {\n");
      imprima(raiz->esq);
      fprintf(saida,"\n}");
      
      if(raiz->dir != NULL){
	fprintf(saida,"\n else");
	fprintf(saida," {\n");
	imprima(raiz->dir);
	fprintf(saida," }\n");
      }
      else fprintf(saida,"\n");
      break;
      
    case REPETICAO:
      fprintf(saida," \nwhile ");
      fprintf(saida,"(");
      imprima(raiz->prox1);
      fprintf(saida,")");
      fprintf(saida," {\n");
      imprima(raiz->esq);
      fprintf(saida," }");
      break;
      

case AND:
      fprintf(saida,"&&");
      break;

case OR:
      fprintf(saida,"||");
      break;

case NOT:
      fprintf(saida,"!");
      fprintf(saida,"(");
      imprima(raiz->esq);
      fprintf(saida,")");
      break;

case SCANFINTEIRO:
      fprintf(saida," \n scanf");
      fprintf(saida,"(");
      fprintf(saida,"\"");
      fprintf(saida,"%%d");
      fprintf(saida,"\"");
      fprintf(saida,",");
      fprintf(saida,"&");
      imprima(raiz->esq);
      fprintf(saida,")");
      fprintf(saida,"; ");
      fprintf(saida,"\n");
      break;

case SCANFCARACTER:
      fprintf(saida," \n scanf");
      fprintf(saida,"(");
      fprintf(saida,"\"");
      fprintf(saida,"%%c");
      fprintf(saida,"\"");
      fprintf(saida,",");
      fprintf(saida,"&");
      imprima(raiz->esq);
      fprintf(saida,")");
      fprintf(saida,"; ");
      fprintf(saida,"\n");
      break;

case SCANFREAL:
      fprintf(saida," \n scanf");
      fprintf(saida,"(");
      fprintf(saida,"\"");
      fprintf(saida,"%%f");
      fprintf(saida,"\"");
      fprintf(saida,",");
      fprintf(saida,"&");
      imprima(raiz->esq);
      fprintf(saida,")");
      fprintf(saida,"; ");
      fprintf(saida,"\n");
      break;

case TERMINACAOLINHA:
      fprintf(saida," \n printf");
      fprintf(saida,"(");
      fprintf(saida,"\"");
      fprintf(saida,"\\n");
      fprintf(saida,"\"");
      fprintf(saida,")");
      fprintf(saida,"; ");
      fprintf(saida,"\n");
      break;	

case SAIDA:
    if(raiz->dir==NULL){
      fprintf(saida," \n printf");
      fprintf(saida,"(");
      fprintf(saida,"\"");
      imprima(raiz->esq);
      fprintf(saida,"\"");
      fprintf(saida,")");
      fprintf(saida,"; ");
      fprintf(saida,"\n");
      break;
	}
      else{
	fprintf(saida," \n printf");
        fprintf(saida,"(");
        fprintf(saida,"\"");
	imprima(raiz->esq);
	fprintf(saida," ");

	if(raiz->dir->token== INTEIRO){
	fprintf(saida,"%%d");        
        fprintf(saida,"\"");
	fprintf(saida,",");
	imprima(raiz->prox1);
        fprintf(saida,")");
        fprintf(saida,"; ");
        fprintf(saida,"\n");
	break;
	}else if (raiz->dir->token== REAL){
	fprintf(saida,"%%f");        
        fprintf(saida,"\"");
	fprintf(saida,",");
	imprima(raiz->prox1);
        fprintf(saida,")");
        fprintf(saida,"; ");
        fprintf(saida,"\n");
	break;
	}else if (raiz->dir->token== CARACTER){
	fprintf(saida,"%%c");        
        fprintf(saida,"\"");
	fprintf(saida,",");
	imprima(raiz->prox1);
        fprintf(saida,")");
        fprintf(saida,"; ");
        fprintf(saida,"\n");
	break;
	}else{
	fprintf(saida,"%%d");       
        fprintf(saida,"\"");
	fprintf(saida,",");
	imprima(raiz->prox1);
        fprintf(saida,")");
        fprintf(saida,"; ");
        fprintf(saida,"\n");
	break;
	}
	}

   default: 
      fprintf(saida,"Desconhecido: Token = %d (%c) \n", raiz->token, raiz->token);
    }
    if (raiz->prox != NULL) {
      imprima(raiz->prox);
    }
  }
}
