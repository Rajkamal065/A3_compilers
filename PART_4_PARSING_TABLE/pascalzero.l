%{
#include "pascalzero.tab.h"
#include <string.h>
#include <stdlib.h>
%}

%option yylineno
%option caseless
%option noyywrap

%%
[ \t\n\r]           ;
"program"           { return PROGRAM; }
"var"               { return VAR; }
"begin"             { return BEGIN_KW; }
"end"               { return END_KW; }
"if"                { return IF; }
"then"              { return THEN; }
"else"              { return ELSE; }
"while"             { return WHILE; }
"do"                { return DO; }
":="                { return ASSIGN; }
"<="                { return LE_OP; }
">="                { return GE_OP; }
"<>"                { return NE_OP; }
"+"                 { return PLUS; }
"-"                 { return MINUS; }
"*"                 { return STAR; }
"/"                 { return SLASH; }
"="                 { return EQUAL; }
"<"                 { return LT; }
">"                 { return GT; }
":"                 { return COLON; }
";"                 { return SEMICOLON; }
","                 { return COMMA; }
"."                 { return DOT; }
"("                 { return LPAREN; }
")"                 { return RPAREN; }

[a-zA-Z][a-zA-Z0-9_]* { yylval.sval = strdup(yytext); return IDENTIFIER; }
[0-9]+              { yylval.sval = strdup(yytext); return I_CONSTANT; }

.                   { return yytext[0]; }
%%