// #include <stdio.h>
// int main()
// {
//     int n, i;
//     int s[20];

//     printf("Enter the number of elements: ");
//     scanf("%d", &n);

//     printf("Enter the elements of array: ");

//     for(i=0; i<n; i++){
//         scanf("%d", &s[i]);
//     }

//     printf("\nArray elements are: ");

//     for(i=0; i<n; i++){
//         printf("%d ", s[i]);
//     }

//     s[3] = 11;

//     printf("\nArray after modification: ");

//     for(i=0; i<n; i++){
//         printf("%d ", s[i]);
//     }

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int n, i, marks[100];
//     int pass=0, total=0;
//     float average;
//     printf("Enter the number of students");
//     printf("%d", &n);
//     printf("Enter the marks of student");
//     for(i=1; i<n; i++){
//         scanf("%d", &marks[i]);
//         if(marks[i] >= 40)
//         {
//             pass++;
//             total=total+marks[i];
//         }
//     }
//     printf("\n number of students passed=%d", pass);
//     printf("\n Total marks of passed students=%d", total);
//     if(pass>0){
//         average=(float)total/pass;
//         printf("\n Average marks of passed students= %.2f", average);
         
//     }
//     else{
//         printf("\n No student passed");
//     }
// }

// #include<stdio.h>
// int main(){
//     int n, i, a[10], max;
//     printf("Enter the value of a");
//     scanf("%d", &n);
//     for(i=0; i<n;i++){
//         scanf("%d",max);
//     }
//     max=a[0];
//     for(i=1;i<n;i++){
//         if(a[i]>max){
//             max=a[i];
//         }
//     }
//     printf("Largest element= %d", max);
    

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n, i, newmarks, position;
//     int marks[n];
//     scanf("%d", &n);
//     for(i=0; i<n; i++){
//         scanf("%d", &marks[i]);
//     }
//     scanf("%d",&position);
//     scanf("%d",&newmarks);
//     marks[position-1]=newmarks;
//     for(i=0;i<n;i++){
//         printf("%d ", marks[i]);
//     }

//     return 0;
// }

// #include <stdio.h>

// #define MAX_SIZE 100
// int deleteElement(int arr[], int n, int pos) {
//     if (n <= 0) {
//         printf("Error: Array is empty.\n");
//         return n;
//     }
//     if (pos < 0 || pos >= n) {
//         printf("Error: Invalid position! Must be between 0 and %d.\n", n - 1);
//         return n;
//     }
//     for (int i = pos; i < n - 1; i++) {
//         arr[i] = arr[i + 1];
//     }
//     return n - 1;
// }
// void printArray(int arr[], int n) {
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
// }

// int main() {
//     int arr[MAX_SIZE];
//     int n, pos;
//     printf("Enter number of elements (1 to %d): ", MAX_SIZE);
//     scanf("%d", &n);
//     printf("Enter %d elements: ", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     printf("Enter the index to delete (0 to %d): ", n - 1);
//     scanf("%d", &pos);

//     printf("\nOriginal array: ");
//     printArray(arr, n);
//     n = deleteElement(arr, n, pos);

//     printf("Updated array:  ");
//     printArray(arr, n);

//     return 0;
// }



// }
// #include<stdio.h>
// int main(){
//     int pos, n, i;
//     int marks[n];
//     scanf("%d", &n);
//     for( i=n;i>pos-1;i--)
//     marks[i]=marks[i-1];
//     n++;
//     printf("\nEnter the value you want to insert:");
//     int value;
//     scanf("%d", &value);
//     marks[pos-1]=value;
//     printf("\nArray element are:");
//     for(i=0;i<n;i++){
//         printf("%d ", marks[i]);
//     }


//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[5],i;
//     int sum=0;
//     for(i=0;i<5;i++){
//         scanf("%d", &a[i]);
//     }
//      for(i=0;i<5;i++){
//         sum=sum+a[i];
//     }
//     printf("%d ", sum);

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int arr[100], n, i, key, found = 0;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
//     printf("Enter %d elements:\n", n);
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     printf("Enter the element to search: ");
//     scanf("%d", &key);
//     for (i = 0; i < n; i++) {
//         if (arr[i] == key) {
//             printf("Element %d found at position %d (index %d).\n", key, i + 1, i);
//             found = 1;
//             break; 
//         }
//     }
//     if (found == 0) {
//         printf("Element %d not found in the array.\n", key);
//     }

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i, n, key, found=0,a[100];
//     scanf("%d", &n);
//     for(i=0;i<n;i++){
//         printf("\nEntering element: %d:", i+1);
//         scanf("%d", &a[i]);
//         printf("\nEnter the search item:");
//         scanf("%d", &key);
//         for(i=0;i<n;i++){
//             if(a[i]==key){
//                 printf("Element found at position %d", i+1);
//                 found=1;
//                 break;
//             }
//         }
//         if(found==0){
//             printf("Not found");
//         }
//         else{
//             printf("Found");
//         }
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int  a[100], n, i, j, temp;
//     scanf("%d", &n);

//     for(i = 0; i < n; i++) {
//         scanf("%d", &a[i]);
//     }

//     for(i = 0; i < n - 1; i++) {
//        for(j = 0; j < n - 1 - i; j++) {

//             if(a[j] > a[j + 1]) {

//                 temp = a[j];
//                 a[j] = a[j + 1];
//                 a[j + 1] = temp;

//             }
//         }
//     }

//     for(i = 0; i < n; i++) {
//         printf("%d ", a[i]);
//     }

//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a[100], i, n;
//     int found=0;
//     scanf("%d", &n);
//     for(i = 0; i < n; i++) {
//          scanf("%d", &a[i]);
//      }
//      int low=0, mid;
//      int high=n-i;
//      int value;
//      printf("\nEnter the value to search");
//      scanf("%d", &value);
//      while(low<=high)
//      {
//      mid=(high+low)/2;
//      if(a[mid]==value)
//      {
//         printf("\nFound");
//         return 0;
//      }
//      if(a[mid]>value)
//      high=mid-1;
//      else
//      low=mid+1;
//     }
//     printf("\nNot found");


//     return 0;
// }
