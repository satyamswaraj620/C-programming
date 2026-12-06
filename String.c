#include<stdio.h>               //ASCII VALUE     A = 65  a = 97  0 = 48  1 = 49    9 = 57     CHAR  =  1 BYTES =  8 BITS = 2^8 = 256 
#include<string.h>                                 //  VS CODE FLOW HEXADECIMAL SYSTEM  TO COUNT ADDRESS OF ANY CHAR OR INT 
                                 // 0123456789abcdef
int main(){
    // char name[6] = {'S','A','T', 'Y' , 'A', 'M' };
    // int x = (int)name[1] ;
    // // printf("%c\n",name[3]);
    // // printf("%d\n",name[2]);

    // // for(int i = 0 ; i <6 ; i++){
    // //     printf("%c",name[i]);
    // // }
    // printf("%d",x);


//    char name[6] = {'S','A','T', 'Y' , 'A', 'M' };  // we can initilze char in two way 
//    char namm[] = {'S','A','T', 'Y' , 'A', 'M','\0' };  // this type of initilzation help to avoid size of char 
//    char nam[] = "Satyam swaraj" ;
//    char str[20] = "\"SATYAM SWARAJ\""  ; 

// //    int i = 0 ;
// //    while(i<6){
// //     printf("%c", name[i]);
// //     i++ ;
// //   int i = 0 ;
// //    while(str[i] != '\0' ){
// //     printf("%c", str[i]);
// //     i++ ;
// //    }

// printf("%s",str); // this replace whole loop 
// puts(nam)   ;
// puts(namm);
// puts(name);
// puts("hello SA") ;    // puts behave like a printf . puts only for string 


// char str[40];
// puts("Enter your name ");
// //scanf("%s",str); // this only take first word  if you use space it doesnt consider . like intput satyam swaraj  output satyam  // after space it doesnt read 
//    //scanf("%[^\n]s",str ) ;              // this help to print whole sentence 
// printf("%s",str);

// gets(str) ;
// puts(str);    // automatically give \n 

// char name[20];
// gets(name);
// int count = 0 ;
// for(int i = 0 ; name[i] != '\0' ; i++){
//    count++ ; // printf("%c",name[i]);
// }
// printf("%d",count);

// // char name[20];
// // gets(name);
// // int count = 0 ;
// for(int j = count ; j>=0   ; j--){
//   // count++ ;
//     printf("%c",name[j]);
// }
// //printf("%d",count);


// char name[20] ; 
// int count = 0 ;
// puts("Enter your name ");
// gets(name);
// puts(name);
// for(int i = 0 ; name[i] != '\0' ; i++){
//     count++ ; 

// }
// printf("%d\n",count);
// for(int i = 0 , j = count - 1 ; i<j ; i++,j--){
//     char temp = name[i];
//     name[i] = name[j];
//     name[j] = temp ;
// }
// puts(name) ;
// for(int i = 0 ; i<=count ; i++){
//     printf("%c",name[i]);
// }

// int a = 53 ; 
// int *ptr = &a ;
// printf("%p",*ptr) ;

// char name[] = "Satyam swaraj" ;

// char *p = name ;


// printf("%p" , *p );



    return 0 ;

}