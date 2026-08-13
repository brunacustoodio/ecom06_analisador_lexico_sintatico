/*ECOM06-CERTO*/
%{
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

%}

%union{
	No *ponteiro;
}

/*Terminais*/
%token <ponteiro> REPETICAO 		/*while*/
%token <ponteiro> CONDICIONAL			/*if*/
%token <ponteiro> DESVIOCONDICIONAL 			/*else*/
%token <ponteiro> SAIDA		/*printf*/ 
%token <ponteiro> SCANFINTEIRO 		/*scanfInt*/ 
%token <ponteiro> SCANFREAL		/*scanfReal*/ 
%token <ponteiro> SCANFCARACTER		/*scanfCaracter*/ 
%token <ponteiro> NUM 			/*numeros*/
%token <ponteiro> ID			/*letras*/
%token <ponteiro> EVENT 		/*evento*/
%token <ponteiro> MENORIGUAL		/*<=*/
%token <ponteiro> MAIORIGUAL		/*>=*/
%token <ponteiro> IGUAL			/*==*/
%token <ponteiro> DIFERENTE		/*!=*/
%token <ponteiro> MENOR			/*<*/
%token <ponteiro> MAIOR			/*>*/
%token <ponteiro> INTEIRO		/*inteiro*/
%token <ponteiro> REAL			/*real*/
%token <ponteiro> CARACTER		/*caractere*/
%token <ponteiro> AND			/*&& logico*/
%token <ponteiro> OR 			/*|| logico*/
%token <ponteiro> NOT			/*~ logico*/
%token <ponteiro> INICIO			/*init*/
%token <ponteiro> FIM			/*end*/
%token <ponteiro> TERMINACAOLINHA		/*tl*/
%token <ponteiro> RESTODIV		/*mod*/
%token <ponteiro> ATRIBUICAOT		/*mod*/

/*Não Terminais*/
%type <ponteiro> programa
%type <ponteiro> listaDeEventos
%type <ponteiro> chamadaDeFuncao
%type <ponteiro> letra
%type <ponteiro> tipoBasicoNumerico
%type <ponteiro> atribuicao
%type <ponteiro> expressao
%type <ponteiro> evento
%type <ponteiro> comparacao
%type <ponteiro> diferente
%type <ponteiro> igual
%type <ponteiro> menor
%type <ponteiro> maior
%type <ponteiro> menorIgual
%type <ponteiro> maiorIgual
%type <ponteiro> eventoCondicional
%type <ponteiro> eventoSaida
%type <ponteiro> eventoEntrada
%type <ponteiro> eventoRepeticao
%type <ponteiro> operadorLogico
%type <ponteiro> eventoNot
%type <ponteiro> tipoBasicoChar
%type <ponteiro> eventoTerminacaoLinha
%type <ponteiro> listaDeLetra


%right '='
%left  '-' '+' '/' '*'

%%

/*Programa */
programa: INICIO listaDeEventos FIM
			{ 
				raiz = $2; 
			} 

/* Lista De Eventos */
listaDeEventos: evento ';' 
			{ 
				$$ = (No*)malloc(sizeof(No)); 
				$1->prox = 0;				
				$$ = $1; 
			}
		  | evento ';' listaDeEventos 
			{ 
				$$ = (No*)malloc(sizeof(No));
				$1->prox = $3;
				$$ = $1;
			}

/* ChamadaDeFuncao */
/* Abre eventos*/
chamadaDeFuncao: '{' listaDeEventos '}' 
			{ 
				$$ = $2; 
			} 

/* String */
letra: ID       
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = ID;
				strcpy($$->nome, yylval.ponteiro->nome);
				$$->esq = NULL;
				$$->dir = NULL;
			}

listaDeLetra: letra listaDeLetra
			{ 
				$$ = (No*)malloc(sizeof(No)); 			
				$1->prox = $2;
				$$ = $1;
			}
	      |letra
	      ;

/* Tipo Basico */
tipoBasicoNumerico: INTEIRO
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = INTEIRO;
				strcpy($$->nome, yylval.ponteiro->nome);//Vai guardar inteiro nesta val
				$$->esq = NULL;
				$$->dir = NULL;
			}
	   	    |REAL
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = REAL;
				strcpy($$->nome, yylval.ponteiro->nome);//Vai guardar double nesta val
				$$->esq = NULL;
				$$->dir = NULL;
			}
	   
/* Char*/
tipoBasicoChar: CARACTER
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = CARACTER;
				strcpy($$->nome, yylval.ponteiro->nome);//Vai guardar char nesta val
				$$->esq = NULL;
				$$->dir = NULL;
			}
  
/* Atribuicao */
/* Atribuicao e declaracao de variaveis*/
atribuicao: tipoBasicoNumerico listaDeLetra ATRIBUICAOT expressao   
			{ 				
				$$ = (No*)malloc(sizeof(No));
				$$->token = ATRIBUICAOT;				
				$$->esq = $2;									
				$$->prox2 = $1;					 
				$$->dir = $4;				
				$$->prox3 = NULL;				
			}
      |tipoBasicoChar listaDeLetra ATRIBUICAOT '\'' expressao '\''     
			{				    //uma variavel e logo em seguida ja é atribuido um valor
				$$ = (No*)malloc(sizeof(No)); 
				$$->token = ATRIBUICAOT;
				$$->esq = $2;
				$$->prox2 = $1;
				$$->prox3 = $1;
				$$->dir = $5;
			}
	    |tipoBasicoNumerico listaDeLetra 
			{ 				//apenas declarada a variavel, tipo numerico
				$$ = (No*)malloc(sizeof(No));
				$$->token = ';';
				$$->esq = $1;
				$$->dir = $2;
			}
		|tipoBasicoChar listaDeLetra 
			{ 				//apenas declarada a variavel, tipo character
				$$ = (No*)malloc(sizeof(No));
				$$->token = ';';
				$$->esq = $1;
				$$->dir = $2;
			}
		| listaDeLetra ATRIBUICAOT '\'' expressao '\'' 
			{ 				//ja foi declarada a variavel, apenas character
				$$ = (No*)malloc(sizeof(No));
				$$->token = ATRIBUICAOT;
				$$->esq = $1;
				$$->dir = $4;
				$$->prox3 = $1;
			}
		| listaDeLetra ATRIBUICAOT  expressao 
			{ 				//ja foi declarada a variavel, apenas numeros
				$$ = (No*)malloc(sizeof(No));
				$$->token = ATRIBUICAOT;
				$$->esq = $1;
				$$->dir = $3;
				$$->prox3 = NULL;
			}

/* Expressao */
expressao:   listaDeLetra	//string
     | NUM       	   
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = NUM;
				$$->val = yylval.ponteiro->val;
				$$->esq = NULL;
				$$->esq = NULL;
			}
             
     | '-' NUM      	//negativos
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = NUM;
				$$->val = - yylval.ponteiro->val;
				$$->esq = NULL;
				$$->esq = NULL;
			}
             
     | expressao '+' expressao   // somas
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = '+';
				$$->esq = $1;
				$$->dir = $3;
                        }
     | expressao '-' expressao   // subtrações	  
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = '-';
				$$->esq = $1;
				$$->dir = $3;
			}
	| expressao '*' expressao   // multiplicações	  
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = '*';
				$$->esq = $1;
				$$->dir = $3;
			}
	 | expressao '/' expressao   // divisões	  
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = '/';
				$$->esq = $1;
				$$->dir = $3;
			}
	 | expressao RESTODIV expressao   // restos	  
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = RESTODIV;
				$$->esq = $1;
				$$->dir = $3;
			}
     |'(' expressao ')' 	   // Expressao entre parentese
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$ = $2;
			}

/* Evento */ 
evento:  atribuicao
        | chamadaDeFuncao
		| eventoRepeticao
		| eventoCondicional
		| eventoSaida
		| eventoEntrada
		| eventoTerminacaoLinha
		;

/* Comparacao */
comparacao: igual
		| maior
		| menor
		| maiorIgual
		| menorIgual
		| diferente
		;

/* Operador Logico */
operadorLogico: AND  //Op AND
			{			
				$$ = (No*)malloc(sizeof(No));
				$$->token = AND;
				strcpy($$->nome, yylval.ponteiro->nome);
				$$->esq = NULL;
				$$->dir = NULL;
			}
	       |OR  //Op OR
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = OR;
				strcpy($$->nome, yylval.ponteiro->nome);
				$$->esq = NULL;
				$$->dir = NULL;
			}

/* Operador Logico Negaçao*/
eventoNot: NOT '(' comparacao ')'
			{ 
				$$ = (No*)malloc(sizeof(No));
				$$->token = NOT;
				strcpy($$->nome, yylval.ponteiro->nome);
				$$->esq = $3;
				$$->dir = NULL;
			}


/* Diferente */
diferente: expressao DIFERENTE expressao     
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = DIFERENTE;
			    $$->esq = $1;
			    $$->dir = $3;
			    $$->prox1 = NULL;
			}
		| '('expressao DIFERENTE expressao')' operadorLogico comparacao     
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = DIFERENTE;
			    $$->esq = $2;
			    $$->dir = $4;
			    $$->prox1 = $6;
			    $$->prox2 = $7;
			}
			
/* Igual */
igual: expressao IGUAL expressao     
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = IGUAL;
				$$->esq = $1;
			    $$->dir = $3;
			    $$->prox1 = NULL;
			}
		| '('expressao IGUAL expressao')' operadorLogico comparacao     
			{
			    $$ = (No*)malloc(sizeof(No));
				$$->token = IGUAL;
			    $$->esq = $2;
			    $$->dir = $4;
			    $$->prox1 = $6;
			    $$->prox2 = $7;
			}
			
/* Menor*/
menor: expressao MENOR expressao     
			{
			    $$ = (No*)malloc(sizeof(No));
				$$->token = MENOR;
				$$->esq = $1;
			    $$->dir = $3;
			    $$->prox1 = NULL;
			}
		| '('expressao MENOR expressao')' operadorLogico comparacao     
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = MENOR;
			    $$->esq = $2;
			    $$->dir = $4;
			    $$->prox1 = $6;
			    $$->prox2 = $7;
			}
			
/* Maior*/
maior: expressao MAIOR expressao     
			{
			    $$ = (No*)malloc(sizeof(No));
				$$->token = MAIOR;
			    $$->esq = $1;
			    $$->dir = $3;
			    $$->prox1 = NULL;
			}
		| '('expressao MAIOR expressao')' operadorLogico comparacao    
			{
			    $$ = (No*)malloc(sizeof(No));
				$$->token = MAIOR;
			    $$->esq = $2;
			    $$->dir = $4;
			    $$->prox1 = $6;
			    $$->prox2 = $7;
			}

/* Menor  Igual*/
menorIgual: expressao MENORIGUAL expressao     
			{
			    $$ = (No*)malloc(sizeof(No));
				$$->token = MENORIGUAL;
			    $$->esq = $1;
			    $$->dir = $3;
			    $$->prox1 = NULL;
			}
		| '('expressao MENORIGUAL expressao')' operadorLogico comparacao    
			{
			    $$ = (No*)malloc(sizeof(No));
				$$->token = MENORIGUAL;
			    $$->esq = $2;
			    $$->dir = $4;
			    $$->prox1 = $6;
			    $$->prox2 = $7;
			}

/* Maior  Igual*/
maiorIgual: expressao MAIORIGUAL expressao     
			{
			    $$ = (No*)malloc(sizeof(No));
				$$->token = MAIORIGUAL;
			    $$->esq = $1;
			    $$->dir = $3;
			    $$->prox1 = NULL;
			}
		| '('expressao MAIORIGUAL expressao')' operadorLogico comparacao     
			{
			    $$ = (No*)malloc(sizeof(No));
				$$->token = MAIORIGUAL;
			    $$->esq = $2;
			    $$->dir = $4;
			    $$->prox1 = $6;
			    $$->prox2 = $7;
			}


/* Se  */
eventoCondicional:  CONDICIONAL '(' comparacao ')' chamadaDeFuncao	//IF com apenas comparações
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = CONDICIONAL;
				$$->prox1 = $3;
				$$->esq = $5;
				$$->dir = NULL;
			}
	   |CONDICIONAL '(' eventoNot ')' chamadaDeFuncao		//IF com apenas negações
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = CONDICIONAL;
				$$->prox1 = $3;
				$$->esq = $5;
				$$->dir = NULL;
			}
	   | CONDICIONAL '(' comparacao ')' chamadaDeFuncao DESVIOCONDICIONAL chamadaDeFuncao  //IF e ELSE com apenas comparações
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = CONDICIONAL;
				$$->prox1 = $3;
				$$->esq = $5;
				$$->dir = $7;
			}
	   | CONDICIONAL '(' eventoNot ')' chamadaDeFuncao DESVIOCONDICIONAL chamadaDeFuncao  //IF e ELSE com apenas negações
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = CONDICIONAL;
				$$->prox1 = $3;
				$$->esq = $5;
				$$->dir = $7;
			}

   	 /*| CONDICIONAL '(' comparacao ')'DESVIOCONDICIONAL CONDICIONAL '(' comparacao ')' chamadaDeFuncao  //IF e ELSE com apenas comparações
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = CONDICIONAL;
				$$->prox1 = $3;
				$$->esq = $5;
				$$->dir = $7;
			}
	| CONDICIONAL '(' comparacao ')'operadorLogico  '(' comparacao ')' chamadaDeFuncao  //IF e ELSE com apenas comparações
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = CONDICIONAL;
				$$->prox1 = $3;
				$$->esq = $5;
				$$->dir = $7;
			}*/


/* Imprimir */
eventoSaida: SAIDA '(' listaDeLetra ')'		//Apenas strings
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = SAIDA; 
				$$->esq = $3;
				$$->dir = NULL;
			}
	   |SAIDA '(' listaDeLetra ',' tipoBasicoNumerico listaDeLetra ')' 	//Strings e mais uma variavel numerica
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = SAIDA; 
				$$->esq = $3;
				$$->dir = $5;
				$$->prox1 = $6;
			}
	   |SAIDA '('  listaDeLetra ',' tipoBasicoChar listaDeLetra ')'		//Strings e mais uma variavel do tipo char
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = SAIDA; 
				$$->esq = $3;
				$$->dir = $5;
				$$->prox1 = $6;
			}

/* Pula Linha */
eventoTerminacaoLinha: TERMINACAOLINHA 		
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = TERMINACAOLINHA; 
				$$->esq = NULL;
				$$->dir = NULL;
			}

/* Le */
eventoEntrada: SCANFINTEIRO '(' listaDeLetra  ')'		//inteiro
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = SCANFINTEIRO; 
				$$->esq = $3;
				$$->dir = NULL;
			}
		|SCANFREAL '(' listaDeLetra  ')'		//real
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = SCANFREAL;
				$$->esq = $3;
				$$->dir = NULL;
			}
		|SCANFCARACTER '(' listaDeLetra  ')'		//caracter
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = SCANFCARACTER; 
				$$->esq = $3;
				$$->dir = NULL;
			}



/* Evento Repeticao */
eventoRepeticao: REPETICAO '(' comparacao ')' chamadaDeFuncao 	
			{
				$$ = (No*)malloc(sizeof(No));
				$$->token = REPETICAO;
				$$->prox1 = $3;
				$$->esq = $5;
				$$->dir = NULL;
			}
			

%%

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
