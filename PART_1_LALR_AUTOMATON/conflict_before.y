%{
/*
 * BEFORE GRAMMAR - AMBIGUOUS (NO PRECEDENCE, NO STRATIFICATION)
 * 
 * This grammar demonstrates conflicts that occur when:
 * 1. All operators are at the same precedence level
 * 2. No precedence declarations are used
 * 3. No grammar stratification
 * 
 * Result: Multiple shift/reduce conflicts appear
 */
#include <stdio.h>
#include <string.h>
%}

%token IF THEN ELSE ID
%token PLUS MINUS STAR SLASH
%token EQUAL LT GT LE_OP GE_OP NE_OP
%token LPAREN RPAREN NUMBER

/* NO precedence declarations here - this causes conflicts */

%%

stmt:
      IF expr THEN stmt
    | IF expr THEN stmt ELSE stmt
    | ID
    ;

/* FLAT EXPRESSION GRAMMAR - All operators at same level, no precedence */
expr:
    expr EQUAL expr
    | expr LT expr
    | expr GT expr
    | expr LE_OP expr
    | expr GE_OP expr
    | expr NE_OP expr
    | expr PLUS expr
    | expr MINUS expr
    | expr STAR expr
    | expr SLASH expr
    | NUMBER
    | ID
    | LPAREN expr RPAREN
    ;

%%

int main(void) { return yyparse(); }
void yyerror(const char *s) { (void)s; }
