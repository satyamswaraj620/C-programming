// #include<stdio.h>
// int main(){
    
//     FILE *fptr;
//     fptr = fopen("hello.txt","w");          // agar hum log koi file ko write karne ke liye khol rahe hai or wo file na ho toh wo ek file bana deta hai 

//     fclose(fptr);


//     return 0 ;
// }


// #include<stdio.h>
// int main(){
//     FILE *fptr;                                   
//     fptr = fopen("hellosatyam.txt","r");         // agar hum log koi file ko read karne ke liye khol rahe hai or wo file na ho toh wo  fptr mai null store kAR DEGA 
//     if(fptr == 0){
//         printf("FILE DOESNT EXISIT");
//     }
//     else{
//         fclose(fptr);
//     }
//     return 0 ;
// }
// #include<stdio.h>
// int main(){

//     char name;
//     FILE *fptr;
//     fptr = fopen("hello.txt","r");
//     fscanf(fptr,"%c",&name);

//     printf("Character is - %c",name);                        fscanf === read karne ke liye hota hai 
//      fscanf(fptr,"%c",&name);

//     printf("Character is - %c",name);
    
//     fscanf(fptr,"%c",&name);

//     printf("Character is - %c",name);
//      fscanf(fptr,"%c",&name);

//     printf("Character is - %c",name);
//         fclose(fptr);

//     return 0 ;
// }
// #include<stdio.h>
// int main(){

//     int roll;
//     FILE *fptr;
//     fptr = fopen("hello.txt","r");                        
//     fscanf(fptr,"%d",&roll);
//    printf("no is %d", roll);
//    fscanf(fptr,"%d",&roll);
//    printf("no is - %d",roll);

    
// fclose(fptr);
//     return 0 ;
// }
// #include<stdio.h>
// int main(){
// FILE *fptr ;
// fptr = fopen("hello.txt","a");

//  fprintf(fptr,"%c",'S')
//  fprintf(fptr,"%c",'A');
//  fprintf(fptr,"%c",'R');                        fprintf === write karne ke liye hota hai
                                                // "a"  ==  ye new write karta hai   "r" == ye old ko new se replace ka deta hai 
//  fprintf(fptr,"%c",'A');
//  fprintf(fptr,"%c",'J');
//  fprintf(fptr,"%c",'I');

//         fclose(fptr);

//     return 0 ;
// }

// #include<stdio.h>
// int main(){
// FILE *fptr ;                                           // fgetc(fptr)  ye  character ko read karne ke liye hota hai 
                                                        // fputc( 'A',fptr)  == ye character kko  write karne ke liye hota hai 
// fptr = fopen("hello.txt","a");

// printf("%c\n",fgetc(fptr));
// printf("%c\n",fgetc(fptr));
// printf("%c\n",fgetc(fptr));
// printf("%c\n",fgetc(fptr));
// printf("%c\n",fgetc(fptr));
// printf("%c\n",fgetc(fptr));
// printf("%c\n",fgetc(fptr));
// printf("%c\n",fgetc(fptr));
// printf("%c\n",fgetc(fptr));

//  fputc('Z',fptr);
//  fclose(fptr);

//     return 0 ;
// }

// #include<stdio.h>
// int main(){
//     FILE *fptr ;
//     fptr = fopen("hello.txt","r");
//     char ch ;
//     ch = fgetc(fptr);
//     while(ch != EOF){
//         printf("%c",ch);
//         ch = fgetc(fptr);
//     }
//     printf("\n"); 
//     fclose(fptr);
//     return 0 ;
// }

// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("hello.txt","r");


//     int no ;
//     fscanf(fptr,"%d",&no);
//     printf("%d",no);
//        fscanf(fptr,"%d",&no);
//     printf("%d",no);
// fclose(fptr);
// return 0 ;

// }


// #include<stdio.h>
// int main(){
//     FILE *fptr ;
//     fptr = fopen("MYDETAIL.txt","w");
//     char name[100] ;
//     int roll;
//     float cgpa;
//     printf("Enter you name :-");
//     scanf("%s",&name );

//     printf("roll no :- ");
//     scanf("%d",&roll);
//     printf("cgpa:-");
//     scanf("%f",&cgpa);

//     fprintf(fptr,"Name :-%s\n",name);
//     fprintf(fptr,"Roll no - %d\n",roll);
//     fprintf(fptr,"Cgpa :- %f\n",cgpa);

//     fclose(fptr);

//     return 0 ;


// }

// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("oddno.txt","w");
//     int n ;
//     printf("Enter a number :- ");
//     scanf("%d",&n);

//   for(int i = 0 ; i<=n ; i++){
//     if(i%2 != 0){
//         printf("%d",i);
//    fprintf(fptr,"odd no : - %d\t",i);
   
//     }
//       }

//     fclose(fptr);
//     return 0 ;
// }


#include<stdio.h>
int main(){
    FILE *fptr ;
    fptr = fopen("Addno.txt","r");
   
int n ;
fscanf(fptr,"%d",&n);
printf("%d\n",n);
 int a = n ;
 fscanf(fptr,"%d",&n);
 int b = n ; 
printf("%d\n",n);
int sum = a + b ;
printf("%d\n",sum);

fclose(fptr);
   fptr = fopen("Addno.txt","w");

fprintf(fptr,"%d",sum);
fclose(fptr);
return 0 ;
}