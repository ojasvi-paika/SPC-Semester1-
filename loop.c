// #include<stdio.h>
// int main(){
//     int N,i,sum=0;
//     scanf("%d",&N);
//     for(i=1;i<=N;i++){
//         sum=sum+i;
//     }
    
//     printf("%d",sum);
    
//      return 0;
//   }


//   #include<stdio.h>
//  int main(){
//  int i=1;
//  int n;
//  scanf("%d" ,&n);
// for(;i<=10;)
//  {
//  printf("\n%d X %d = %d",n,i,i*n);
//  i++;
//  }
//  return 0;
//  }

// #include<stdio.h>
// int main(){
//     int count =  0;
//     int i = 1, n;
//     scanf("%d", &n);
//     while(i<=n){
//         if(i % 2 == 0){
//         count++;
//     }
//         i++;

//     }
//     printf("%d",count);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n, reverse = 0, remainder;
//     scanf("%d",&n);
//     while(n != 0){
//     remainder = n % 10;
//     reverse = reverse * 10 + remainder;
//     n = n / 10;
//     }
//     printf("%d", reverse);
//     return 0;


// }


// #include<stdio.h>
// int main (){
//     int n, i, sum = 0, last;
//     scanf("%d",&n);
//     while(n > 0){
//         last = n % 10;
//         sum = sum + last;
//         n = n / 10;
//     }
//     printf("%d",sum);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     do{
//     scanf("%d", &n);
//     if(n!=0){
//         printf("%d",n);
//     }
//     }while(n!=0);
    

//     return 0;
// }
// #include<stdio.h>
// int main(){
//    int n;
//    scanf("%d", &n);
//    int fact=1;
//    for (int i=1; i<=n; i++)
//    {
//         fact = fact*i;
//    }
//    printf("%d",fact);
   
//         return 0;

// }

// #include<stdio.h>
// int main() {
// int n,original,remainder,reverse;
// scanf("%d", &n);
// original=n;
// reverse=0;
// while(n>0){
// remainder = n % 10;
// reverse= reverse*10 + remainder;
// n = n / 10;
// }
// if (original == reverse)
// {
//     printf("Palindrome");
// }
// else
// {
//     printf("Not Palindrome");
// }
// return 0;
// }


// #include<stdio.h>
// int main(){
//     int a, b;
//     scanf("%d %d", &a, &b);
//     while(b!=0)
//     return 0; GCD
// }  

// #include<stdio.h>
// int main(){
//     int marks[5], i;
//     int pass=0, total=0;
//     float average;
//     printf("Enter marks of 5 students:\n");
//     for(i=0; i < 5;i++)
//     {
//         scanf("%d, &marks[i]");
//         total = total + marks[i];
//         if(marks[i] >= 35)
//         {
//             pass++;
//         }
//     }
//     average= total / 5;
//     printf("Total pass students = %d\n", pass);
//     printf("Total marks = %d\n", total);
//      printf("Average marks = %.2f\n", average);

//     return 0;

// }



// #include<stdio.h>
// int main(){
//     int capacity, rounds, leave, join;
//     int i;
//     int player = 0;
//     scanf("%d %d", &capacity, &rounds);
//     for(i=0; i< rounds; i++){
//     scanf("%d %d", &leave, &join);    
//     player = player - leave + join;
//     }
//     printf("%d\n", player);
//     return 0;
// }

// #include<stdio.h>
// int main(){
// int remainingdistance, steps;
// int totaldistance=0;
// scanf("%d",&remainingdistance);
// while(remainingdistance > 0){
//     steps= remainingdistance/2;
//     if(steps==0){
//         break;
//     }
//     totaldistance = totaldistance+steps;
//     remainingdistance=steps;
// }

// printf("%d",totaldistance);
// return 0;
// }


