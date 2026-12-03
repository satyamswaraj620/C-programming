#include<stdio.h>
int main(){
    int n ;
    printf("Enter a no :-" );
    scanf("%d",&n );
      
    for(int i = 1 ; i<=n ; i++){
        for(int j = 1 ; j <=i; j++){
        int a = 1 ;
            if(i == 2*i)  printf("%c",a + 64);
           else printf("%d",j);
           a++;
        }
      
        printf("\n");
    }

return 0 ;

}