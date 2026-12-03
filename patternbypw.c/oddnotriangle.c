#include<stdio.h>
int main(){
int n ; 
printf("Enter a no : - ");
scanf("%d",&n);

for(int i = 1 ; i<=n ; i++){
for(int j = 1 ; j <=i; j++ ){
  int a = 2*j -1;
  printf("%d",a) ;


}
printf("\n");
}
return 0 ;
}