#include<string.h>
#include<stdio.h>
#include<math.h>

int main(int argc, char *argv[]){
int nota1 =0;
int nota2 =0;
int nota3 =0;
int nota4 =0;
int result =0;
 
 printf("Entre com um valor nota1 "); 
 
 printf("\n"); 
 
 scanf("%d",&nota1 ); 
 
 printf("\n"); 
 
 printf("Entre com um valor nota2 "); 
 
 printf("\n"); 
 
 scanf("%d",&nota2 ); 
 
 printf("\n"); 
 
 printf("Entre com um valor nota3 "); 
 
 printf("\n"); 
 
 scanf("%d",&nota3 ); 
 
 printf("\n"); 
 
 printf("Entre com um valor nota4 "); 
 
 printf("\n"); 
 
 scanf("%d",&nota4 ); 
 
 printf("\n"); 
result =nota1 +nota2 +nota3 +nota4 ;
result =result /4;
 
if (result ==6) {
 
 printf("pegou media "); 

}
 
if (result >6) {
 
 printf("boa "); 

}
 else {
 
 printf("mandou mal "); 
 }
 
 printf("\n"); 

return 0;

}
