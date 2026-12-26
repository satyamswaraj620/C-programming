#include<stdio.h>
int main(){
//     int n ;
//     printf("Enter a no : - ");
//     scanf("%d",&n);
//     for(int i = 1 ; i<=n ; i++){
//         for(int j = 1 ; j<=i ; j++){
//             printf("%d",j);

//         }
//         printf("\n");
// }
// return 0; 
//     int n ;
//     printf("Enter a no : - ");
//     scanf("%d",&n);
//     for(int i = 1 ; i<=n ; i++){
//         for(int j = 1 ; j<=i ; j++){
//             printf("*");

//         }
//         printf("\n");
// }
// return 0; 


//     int n ;
//     printf("Enter a no : - ");
//     scanf("%d",&n);
//     for(int i = 0 ; i<n ; i++){
//         for(int j = 1 ; j<=n-i ; j++ ){
//             printf("%d",j);

//         }
//         printf("\n");
// }
// return 0; 

//     int n ;
//     printf("Enter a no : - ");
//     scanf("%d",&n);
//     for(int i = 0 ; i<n ; i++){
//         for(int j = 1 ; j<=n ; j++ ){
//           if(j >= n-i){printf("*") ; }
//           else{ printf(" ");}
          

//         }
//         printf("\n");
// }
// return 0; 
//   int n ;
//     printf("Enter a no : - ");
//     scanf("%d",&n);
//     for(int i = 1 ; i<=n ; i++){
//         for(int j = 1 ; j <= n-i+1 ; j++ ){
//             printf("%d",i);
//         }
        
//         printf("\n");
//     }
// return 0; 
// int n ;
// int count = 1 ;
//    printf("Enter a no : - ");
//     scanf("%d",&n);
//     for(int i = 1 ; i<=n ; i++){
//     for(int j = 1 ; j <=n ; j++){
//         if(j>=n-i+1) {printf("%d",count);
//         count++ ; 
//         }
//         else {printf(" ");}
//     }
//     printf("\n");
//     }
int n , m;

   printf("Enter a no : - ");
    scanf("%d",&n);
    m = 2*n- 1 ;
    for(int i = 1 ; i<=n ; i++){
    for(int j = 1 ; j<=m  ; j++) {
      if( j == (m+1)/2) printf("*");
      else(" ");
    }
    printf("\n");
    }
return 0;  

}