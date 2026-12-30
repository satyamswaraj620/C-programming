// #include<stdio.h>
// int main(){
//     int n ;
//     printf("Enter you age : - ");
//     scanf("%d",&n);

//     if(n>=18){
//         printf(" \"YES\" you are eligible for voting ");

//     }
//     else{
//         printf("NOT ELIGIBLE");
//     }
//     return 0 ;
// }

// #include<stdio.h>
// int main(){
//     int n ; 
//     printf("Enter a number :- ");
//     scanf("%d",&n);
//     if( n%2==0){
//         printf("Enter no is \"Even number\"");

//     }
//     else{
//         printf("Enter no is odd no ");
//     }
// return 0 ;
// 

// #include<stdio.h>
// int main(){
//     int a , b , c ;
//     printf("Enter three number:- ");
//     scanf("%d%d%d",&a,&b,&c);
//     int max = a ;

//     if(max < a) {
//         max = a ;
//     }
//     if(max<b){
//         max = b;
//     }
//     if(max<c)
// { max = c ;
// }
// printf("Highest  among three  is - %d",max);
// return 0 ;
// }

// #include<stdio.h>
// int main(){
//     int a ;
//     printf("Enter size of arry");
//     scanf("%d",&a);
//     int arry[a];
//     printf("Enter number :- ");
//     for(int i = 0 ; i<a ; i++){
//         scanf("%d",&arry[i]);
//     }
//     int max = arry[0];
//     for(int i = 0 ; i<a ; i++){
//         if(max>arry[i]) max = arry[i] ; 
//     }
//     printf("Highest no is -%d",max);
//     return 0;
// }


#include<stdio.h>
int main(){
    int a , b ;
    char c ;
    printf("Enter two number : - " );
    scanf("%d%d",&a,&b);
    printf("What do you want to do + - * / ");
    scanf(" %c",&c);
    switch(c){
        case '+':
        printf("%d",a+b);
        break;

        case '-':
        printf("%d",a-b);
        break;

        case '*':
      printf("%d",a*b);
      break;  
       case '/':
       if( b != 0){
      printf("%f",(float)a/b);}
      else{
        printf("not possible");

      }
      break; 
      default:
      printf("Invalid oprater ");
    }
    return 0;
}


// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//     int *ptr;
//     int i;

//     // Allocate memory for 5 integers
//     ptr = (int*)malloc(5 * sizeof(int));

//     // Check memory allocation
//     if (ptr == NULL)
//     {
//         printf("Memory not allocated");
//         return 1;
//     }

//     // Take input
//     printf("Enter 5 numbers:\n");

//     for (i = 0; i < 5; i++)
//     {
//         scanf("%d", &ptr[i]);
//     }

//     // Display numbers
//     printf("Your numbers are:\n");

//     for (i = 0; i < 5; i++)
//     {
//         printf("%d ", ptr[i]);
//     }

//     // Release memory
//     free(ptr);

//     return 0;
// }
// Release memory
//     free(ptr);

//     return 0;
// }
