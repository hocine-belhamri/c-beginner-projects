#include <stdio.h>
int main(){

    int nb=0,i=0;
    char str[100],letter;
    
    printf("enter the sentence: ");
    fgets(str,100,stdin);
    while(str[i]!='\0'&&str[i]!='\n'){
      nb++;
      i++;
    }
    printf("the total number of characters is: %d",nb);
    
    return 0;

}