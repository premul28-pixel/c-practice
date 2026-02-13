#include <stdio.h>

// Program 1: Array Reversal
// Reverses an array by swapping elements from both ends
/*
int main()
{
  int n;
  scanf("%d",&n);
  int arr[n];
  for(int i=0; i<n; i++){
      scanf("%d",&arr[i]);
  }
  for(int i=0; i<n/2; i++){
      int temp = arr[i];
      arr[i] = arr[n-1-i];
      arr[n-1-i]=temp;
  }
  for(int j=0; j<n; j++){
      printf("%d ",arr[j]);
  }
}
*/

// Program 2: String Permutation
// Generates permutations of characters in a string
/*
#include <string.h>
int main(){
    char ch[100];
    scanf("%s",ch);
    char temp;
    int n =strlen(ch);
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            temp = ch[i];
            ch[i] = ch[j];
            ch[j] = temp;
        }
    }
    printf("%s",ch);
}
*/

// Program 3: Alphabet Printing
// Prints uppercase or lowercase alphabet based on input
/*
int main(){
    char ch;
    char ch2;
    scanf("%s%s",&ch,&ch2);
    if( ch=='U' || ch=='u'){
        for(char i='A' ; i<='Z'; i++){
            printf("%c ",i);
        }
    }
    else if (ch=='L' || ch=='l'){
        for(char i='a'; i<='z'; i++){
            printf("%c ",i);
        }
    }
}
*/

// Program 4: String Chunking
// Prints characters in chunks of size n
/*
int main(){
    char str[1000];
    int n;
    scanf("%s",str);
    scanf("%d",&n);
    int c=0;
    for(int i=0; i<=strlen(str); i++){ 
        printf("%c",str[i]);
        c++;
        if(c==n){
            i+=n;
            c=0;
        }
    }
}
*/

// Program 5: Alternating Case Conversion
// Converts alternating characters to uppercase/lowercase
/*
#include <stdlib.h>
#include <ctype.h>
int main(){
    char ch[100],c=' ';
    int i;
    int temp = 1;
    while(scanf("%s",ch)==1){
    
    for(i=0; ch[i]!='\0'; i++){
        if(i%2==0){
            printf("%c",toupper(ch[i]));
        }
        else{
            printf("%c",tolower(ch[i]));
        }
    }
     printf(" ");
    }
   
    return 0;
}
*/
