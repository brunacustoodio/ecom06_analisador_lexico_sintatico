%{
/* comentarios */
#include<math.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include <cstdio>
#include <iostream>
using namespace std;
extern "C" int yylex();

#include "parser.h"
#include "y.tab.h"


%}

%%
"repeat"	  	      	{return REPETICAO;}
"this"		      	{return CONDICIONAL;}
"or"		        {return DESVIOCONDICIONAL;}
"int"  	      		{return INTEIRO;}
"char"		        {return CARACTER;}
"real"  	      	{return REAL;}
"out"  	        {return SAIDA;}
"InInt"       	{return SCANFINTEIRO;}
"InReal"  	      	{return SCANFREAL;}
"InChar"  	      	{return SCANFCARACTER;}
"&"		        {return AND;}
"|"		        {return OR;}
"!"			{return NOT;}
"startProgram"	      		{return INICIO;}
"endProgram"		    	{return FIM;}
"*."			{return TERMINACAOLINHA;}
"mod"			{return RESTODIV;}
"<<"			{return ATRIBUICAOT;}

[-+]?[0-9]+("."[0-9]*)?([eE]"-"?[0-9]*)? { 
    yylval.ponteiro->val = atof(yytext);
    return NUM;
  }
[a-zA-Z][a-zA-z0-9]* { 
    strncpy(yylval.ponteiro->nome, yytext, 256);
    return ID;
  }

"+"|"-"|"*"|"/"      	  { return *yytext; }

"=="          {return IGUAL;}
"<="          {return MENORIGUAL;}
">="          {return MAIORIGUAL;}
">"	      {return MAIOR;}
"<"	      {return MENOR;}
"!="          {return DIFERENTE;}




[ \t\n]  /* Ignora */
.      { return *yytext; }
%%
int yywrap(void){
  return 1; 
}  
