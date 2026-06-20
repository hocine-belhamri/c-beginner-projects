#include <stdio.h>
#include <string.h>
int main(){
    int nbr_words=0;
    char str[1000],end[]="end";
   
    printf("enter your sentence word by word: ");
    do{
        scanf("%s",str);
        if (strcmp(str, end) != 0) {
         nbr_words++;
        }
    }while(strcmp(str,end)!=0);
    printf("%d",nbr_words);

    return 0;
}