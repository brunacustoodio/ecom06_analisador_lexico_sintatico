#include<string.h>
#include<stdio.h>
#include<math.h>

int main(int argc, char *argv[]){
int nota1 =0;
int nota2 =0;
int nota3 =0;
int nota4 =0;
int result =0;
int count =0;
 
while (result ==0) {
 
 printf("Entre com um valor nota1 "); 
 
 printf("\n"); 
 
 scanf("%d",&nota1 ); 
 
 printf("\n"); 
count =count +1;
 
if (count ==1) {
 
 printf("Entre com um valor nota2 "); 
 
 printf("\n"); 
 
 scanf("%d",&nota2 ); 
 
 printf("\n"); 

}
count =count +1;
 
if (count ==2) {
 
 printf("Entre com um valor nota3 "); 
 
 printf("\n"); 
 
 scanf("%d",&nota3 ); 
 
 printf("\n"); 

}
count =count +1;
 
if (count ==3) {
 
 printf("Entre com um valor nota4 "); 
 
 printf("\n"); 
 
 scanf("%d",&nota4 ); 
 
 printf("\n"); 

}
result =1;
 } 
if (nota1 >=6) {
 
 printf("primeiro aluno aprovado "); 

}
 else {
 
 printf("primeiro aluno reprovado "); 
 }
 
 printf("\n"); 
 
if (nota2 >=6) {
 
 printf("segundo aluno aprovado "); 

}
 else {
 
 printf("segundo aluno reprovado "); 
 }
 
 printf("\n"); 
 
if (nota3 >=6) {
 
 printf("terceiro aluno aprovado "); 

}
 else {
 
 printf("terceiro aluno reprovado "); 
 }
 
 printf("\n"); 
 
if (nota4 >=6) {
 
 printf("quarto aluno aprovado "); 

}
 else {
 
 printf("quarto aluno reprovado "); 
 }
 
 printf("\n"); 

return 0;

}
