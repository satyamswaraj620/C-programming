//ARRAY 
 #include<stdio.h>
 #include<stdbool.h>
int main(){
 // int arr[5] ; // its create 5 integer datatypes whose name start with arr[0],arr[1]...arr[4]
//  int size = 10 , a[size]; we can also declare arry like this 
//int arr[5] = {53,35 ,36, 60 , 56 }; // this how arry get initilize 
    //  arr[0] = 33 ;
    //    arr[1] = 60 ;             // we can also initilize like this
    //      arr[2] = 36 ;
    //        arr[3] = 35 ;
    //          arr[4] = 53 ;
//     arr[4] = 100;  // change the value of arr[4] value 56 to 53 // UPDATING VALUE OF DATATYPE 

//float a[4] = {5.3 , 3.5 , 5.6, 3.6 };
//printf("%d",arr[0]);    In arry index start with  0 not 1    

// int arr[5] , i ;
// printf("Enter you roll and friend roll no - ");
// for(i = 0 ; i<5 ; i++ ){
//     scanf("%d",&arr[i]); // input from user 
// }
// for(i = 0 ; i<5 ; i++ ){
//     printf("%d\t",arr[i]); 
// }

// char name[6]= {'S','A','T','Y','A','M'};
// for(int i = 0 ; i<6 ; i++ ){
//     printf("%c\t",name[i]);}

//printf("%.2f",a[0]);
// int d;
// printf("fatrgd");   // user batayega ki kitna datatype banega

// scanf("%d",&d);     // user batayega ki kitna datatype banega


// int arr[d], i ;     // user batayega ki kitna datatype banega 

// for(i = 0 ; i<5 ; i++ ){
//     printf("Enter your %d number - " , i+1);
//     scanf("%d",&arr[i]); // input from user 
// }
// for(i = 4 ; i>=0 ; i-- ){
//     printf("%d\t",arr[i]);        // number print in reverse 
// }


// int arry[3];
// for(int i = 0 ; i<3 ; i++) {
//     printf("enter your marks"); 
//     scanf("%d",&arry[i]);
// }
// for(int i = 0 ; i<3 ; i++){
//     if(arry[i]<35){
//         printf("%d\n",i);
//     }
//     else {printf("%d\n", arry[i]);
// }
// }
// int n,m; 
// printf("ENTER NO OF COLUMN : - ");
// scanf("%d", &n);
// printf("ENTER NO OF row : - ");
// scanf("%d",&m);
// for(int i =1 ; i<=m ; i++){
      
//     for(int j = 1 ; j <=n; j++){
//         if(i == m||j == n||i==1||j==1 ) printf("*");
//         else printf(" ");
//     }
//     printf("\n");
// }

// int marks[5] = {1,2,4,6,7};
// int sum = 0 , product = 1;

// for(int i = 0 ; i<5 ; i++){
//     sum = sum + marks[i];
//     product =  product*marks[i];
// }
// printf("%d\n",sum);
// printf("%d",product);

// int size ;
// printf("How many student in your class ");
// scanf("%d",&size);

// int marks[size];
// int sum = 0 ;


// for(int i = 0 ; i<size ; i++ ){
//     printf("enter a number of first student : - ");
//     scanf("%d",&marks[i]);

//     sum = sum + marks[i];

// }
// printf("%d",sum);
// int max = -1 ;
// int marks[5] = {3,35,22,44,90};

// for(int i = 0; i<5 ; i++){
//     if(max<marks[i]) max = marks[i] ; 

// }
// printf("%d",max);


// int marks[5] = {3,35,22,44,9};
// int max = marks[0];
// for(int i = 0; i<5 ; i++){
//     if(max<marks[i]) max = marks[i] ; 

// }
// printf("%d",max);

// int marks[5] = {33,35,22,44,9};
// int max = marks[0];
// for(int i = 0; i<5 ; i++){
//     if(max>marks[i]) max = marks[i] ; 

// }
// printf("%d",max);

// int arry[8] = {4,9,7,6,2,1,3,5};

// for(int i = 0 ; i <8 ; i++){                     solve this question
//     int a = 2*i ; 
//    if(a<8){ printf("%d\t",a);
//    arry[a] = arry[a]*2 ; 
//     printf("%d",arry[a]);
//    }
// }
// int n,m; 
// printf("ENTER NO OF COLUMN : - ");
// scanf("%d", &n);
// //printf("ENTER NO OF row : - ");
// //scanf("%d",&m);
// for(int i =0 ; i<(n+1)/2 ; i++){
                                                                   //    diamond pattern 
//     for(int j = 1 ; j <=n; j++){
//         if(i >= (n+1)/2 - i && i <= (n+1)/2 + i || j >= (n+1)/2 - i && j <= (n+1)/2 + i) printf("*");
//         else printf(" ");
//     }
//     printf("\n");
// }
// // for(int i = (n+1)/2 ;i >= 0 ; i--){
      
// //     for(int j = n ; j >= 1; j--){
// //         if(i >= (n+1)/2 - i && i <= (n+1)/2 + i || j >= (n+1)/2 - i && j <= (n+1)/2 + i) printf("*");
// //         else printf(" ");
// //     }
// //     printf("\n");
// // }
//  int arry[8] = {4,9,7,6,2,1,3,5};

// // for(int i = 0 ; i <8 ; i++){
// //     int a = 2*i ;
// //   if(a < 8 ){
// //  printf("%d\t",a);
// //   arry[a] = arry[a]*2 ;
// //  printf("%d\n", arry[a]) ;                   ////long method 
                                                      // short method with the help of not equal to 
// //  }
//  for(int i = 0 ; i <8 ; i++){
//     int a = 2*i + 1 ;
//   if(a < 8 ){
//  printf("%d",a);
//   arry[a] = arry[a] + 10 ;
//  printf("%d", arry[a]) ;
//  }
  
// }
//  int arry[8] = {2, 5,8,6,7,9,4,3,} ;
//  int n , count = 0 ; 
//  printf("Enter a no ");
//  scanf("%d",&n);

//  for(int i = 0 ; i<8 ; i++){

//     if(arry[i] > n ){ count++ ; 
//     printf("%d\n",arry[i]);}


//  }
// printf("%d\n",count);

//  int arry[8] = {2, 5,8,6,7,9,4,3,} ;
//  int sumeven = 0 , sumodd = 0 , difference; 
// for(int i = 0 ; i < 8 ; i++){
//     if(i%2 == 0 ){ 
        
//         sumeven = sumeven  + arry[i] ; 
        
//        // printf("%d",i);
//         }

//     else { 
//          sumodd= sumodd + arry[i] ; 
//        // printf("%d",i);}
// }
// }

// difference = sumeven - sumodd ;
// printf("%d\n",sumeven);
// printf("%d\n",sumodd);-------------------
// printf("%d\n",difference);

// int arry[8] = {2, 5,8,2,7,2,4,3,} ;

// //a = arry[0] ;  comparing one element with other 
// for(int i = 0 ; i < 8 ; i++){
//     int a  = arry[i];
//     int count = 0 ;                         // finding pair of element 
//     for(int j  = 0 ; j < 8 ; j++){
//     if(a == arry[j]) count++ ; 
// }
// printf("%d\n",count);
// }

// int arry[8] = {2, 5,8,2,7,2,4,3} ;
// int n ; 
// printf("enter a number : - ");
// scanf("%d",&n);
// //a = arry[0] ;  comparing one element with other 
// for(int i = 0 ; i < 8 ; i++){
//    // int a  = arry[i];
//     int count = 0 ;                         // finding pair of element 
//     for(int j  = 0 ; j < 8 ; j++){
//     if(n == arry[i] + arry[j]) count++ ; 
// }
// printf("%d\n",count);
// }

// int arry[8] = {2, 5,8,2,7,2,4,3} ;
// int n, sum = 0 ; 
// printf("enter a number : - ");
// scanf("%d",&n);
// //a = arry[0] ;  comparing one element with other 
// for(int i = 0 ; i < 8 ; i++){
//    // int a  = arry[i];
//     int count = 0 ;                         // finding pair of element 
//     for(int j  = 0 ; j < 8 ; j++){
//     if(n == arry[i] + arry[j]){ count++ ; 
//     printf("%d,%d",arry[i],arry[j]);}
// }
// sum+=count ; 
// printf("%d\n",count);

// }
// printf("%d\n",sum);

// int arry[8] = {2, 5,8,9,7,8,4,3} ;
// int n, sum = 0 ; 
// printf("enter a number : - ");
// scanf("%d",&n);
// //a = arry[0] ;  comparing one element with other 
// for(int i = 0 ; i < 8 ; i++){
//    // int a  = arry[i];
//     int count = 0 ;                         // finding pair of element 
//     for(int j  = i ; j < 8 ; j++){
//     if(n == arry[i] + arry[j]){ count++ ; 
//    printf("(%d,%d)\n",arry[i],arry[j]);
//    }
// }
// sum+=count ; 
// //printf("%d\n",count);

// }
// printf("%d\n",sum);
// int arry[8] = {1,2,3,4,5,6,7,8} ;
// int n, count = 0 ; 
// printf("enter a number : - ");
// scanf("%d",&n);
// //a = arry[0] ;  comparing one element with other 
// for(int i = 0 ; i < 8 ; i++){
//    // int a  = arry[i];
//    // int count = 0 ;                         // finding pair of element 
//     for(int j  = i+1 ; j < 8 ; j++){
//         for(int k = j+ 1; k < 8 ; k++){
//     if(n == arry[i] + arry[j] + arry[k]){ count++ ; 
//    printf("(%d,%d,%d)\n",arry[i],arry[j],arry[k]); }
//    }
// }
// //sum+=count ; 
// //printf("%d\n",count);

// }
// printf("%d\n",count);

// int arry[9] = { 12,53,35,4,6,36,52,46,33};
// int max ,smax;
// max = arry[0];
// smax = arry[0];
// for(int i = 0 ; i< 9 ; i++){
// if(max<arry[i]) 
// max = arry[i];
// }
// for(int i = 0 ; i< 9 ; i++){
// if(arry[i] != max && smax<arry[i]) 
// smax = arry[i];
// }
// printf("%d\n",max);
// printf("%d\n",smax);

// int arr[7] = {1,2,3,4,4,2,1};
// int max = -1 ; // sabse chhota number fd
// int smax = -1 ; // vs code not taking INT_MIN , temproliy im using -1
// for(int i = 0 ; i<=6;i++){
//     if(max<arr[i]){
//         max = arr[i];
//     }
// }
// max = -4 ;
// for(int i = 0 ; <=6 ; i++){
//     if(arr[i]!= max && smax<arr[i]){
//         smax = arr[i];
//     }
// }  
// for(int i = 0 ; i<=6;i++){
//     if(max<arr[i]){
//         smax = max ; //smax is now previous max 
        
//         max = arr[i]; // max is now a new max 
//     }
//     else if(smax<arr[i] && max != arr[i]){ // max> arr[i]
// smax = arr[i];
//     }
// }

// printf("%d", smax);

// int no[5] = {1,2,3,4,5};                // reverse the give no 
// for(int i = 4 ; i >=0 ; i--){
// printf("%d",no[i]);

// }

// int no[6] = {1,2,3,4,5,6};
// int rev[6] ; 
// for(int i = 0; i<6 ; i++){
//     // for(int j = 5-i ; j >0  ; j--){
//      rev[i] = no[5-i]  ;
//     //printf("%d",rev[i]);
// //    }
//    printf("%d",rev[i]);
//    printf("\n");
// }
 
// for(int j = 5 ; j >= 0 ; j--){
//     printf("%d",rev[j]);
// }
// int no[6] = {1,2,3,4,5,6};
// int rev[6] ; 
// for(int i = 0; i<6 ; i++){
//  rev[i] = no[i];
// }
// for(int j = 0 ; j<6 ; j++){
//     no[j] = rev[5-j] ;
//    // printf("%d",no[j]);
// }
// for(int k = 0 ; k<6 ; k++){
// printf("%d",no[k]); 
// }
// int no[6] = {1,2,3,4,5,6};
// for(int i = 0 ,j=5; i<j; i++,j--){
//  int temp = no[i] ; 
//  no[i] = no[j] ;
//  no[j] = temp ;

// }
// for(int i = 0 ; i< 6 ; i++){
//     printf("%d" , no[i]);
// }
// int no[6] = {1,2,3,4,5,6};
// for(int i = 1 ,j=4; j>i; i++,j--){
//  int temp = no[i] ; 
//  no[i] = no[j] ;
//  no[j] = temp ;

// }
// for(int i = 0 ; i< 6 ; i++){
//     printf("%d" , no[i]);
// }

// void reverse(int arry[],int si , int ei){
//     for(int i = si , j = ei ; i<j ; i++, j--){
//         int temp = arry[i] ; 
//         arry[i] = arry[j];
//         arry[j] =  temp ;

//     }
//     return;
// }


// int main(){
    
//     int arry[7] = {1,2,3,4,5,6,7};
//     reverse( arry ,0 , 6);
//     reverse(arry , 0,2);
//     reverse(arry,3,6);
//     for(int i = 0 ; i< 7 ; i++){
//         printf("%d",arry[i]);
//     }

// void reverse(int arry[],int si , int ei){
//     for(int i = si , j = ei ; i<j ; i++, j--){
//         int temp = arry[i] ; 
//         arry[i] = arry[j];
//         arry[j] =  temp ;

//     }
//     return;
// }


// int main(){
//     int k ;
//     printf("how many no  you want to rotate : -");
//     scanf("%d",&k);
//      k =k%7 ;
//     int arry[7] = {1,2,3,4,5,6,7};
//     reverse( arry ,0 , 6);
//     reverse(arry , 0,k-1);
//     reverse(arry,k,6);
//     for(int i = 0 ; i< 7 ; i++){
//         printf("%d",arry[i]);
//     }

// int arr[6] = {53,35,60,57,36,66};
// int no = 6;
// bool flag = false ;
// int ind ;                             // LINEAR SEARCHING
// for(int i = 0 ; i<6 ; i++){
//     if(no == arr[i]) 
//     flag = true ;                                   
//     ind = i ;
// }
// if(flag == false){
//     printf("%d is not present in arry",no);
// }
// else{
//      printf("%d is present in arry and index is %d",no,ind);
// }

int arry[9] = {1,2,3,4,5,6,9,8,10};
int sum = 0 ; 
int n = 10 ; 
int summ = n*(n+1)/2 ;
for(int i = 0 ; i <=8 ; i++){
    sum = sum + arry[i] ;

}
printf("%d\n",summ );
printf("%d\n", summ-sum);

return 0 ;
 
}

 