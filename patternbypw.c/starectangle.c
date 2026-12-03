#include<stdio.h>
int main(){
    int n,m ;
    printf("Enter no of row :-" );
    scanf("%d",&n );
       printf("Enter no of column :-" );
    scanf("%d",&m );

    for(int i = 1 ; i<=n ; i++){
        for(int j = 1 ; j<=m ; j++){
            printf("*");
           
        }
        printf("\n");
    }

return 0 ;

}



// #include<stdio.h>
// int main(){
//     int n,m ;
//     printf("Enter no of row :-" );
//     scanf("%d",&n );
//        printf("Enter no of column :-" );
//     scanf("%d",&m );

//     for(int i = 1 ; i<=n ; i++){
//         for(int j = 1 ; j<=m ; j++){
//            if(i == n || j == m ||i == 1 || j ==1) printf("*");
//            else printf(" ");
//         }
//         printf("\n");
//     }

// return 0 ;

// }4
