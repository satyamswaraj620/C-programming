// #include<stdio.h>
// int main(){
    
//     FILE *fptr;
//     fptr = fopen("hello.txt","w");

//     fclose(fptr);


//     return 0 ;
// }


// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("hellosatyam.txt","r");
//     if(fptr == 0){
//         printf("FILE DOESNT EXISIT");
//     }
//     else{
//         fclose(fptr);
//     }
//     return 0 ;
// }
#include<stdio.h>
int main(){

    char name;
    FILE *fptr;
    fptr = fopen("hello.txt","r");
    fscanf(fptr,"%c",&name);

    printf("Character is - %c",name);
        fclose(fptr);

    return 0 ;
}