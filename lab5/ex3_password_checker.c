#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){   
    int tries=0;
 do{
    int nbr_ch=0,i=0,nbr_up=0,nbr_low=0,nb_digit=0,nb_sc=0;
    char pw[100];
 
    printf("enter password: ");
    fgets(pw,100,stdin);
    
    while(pw[i]!='\0' && pw[i] != '\n'){
      
        nbr_ch++;
        if(isupper(pw[i])!=0){
            nbr_up=nbr_up+1;

        }
        if(islower(pw[i])!=0){
            nbr_low=nbr_low+1; 
        }
        if(isdigit(pw[i])){
            nb_digit=nb_digit+1;
        }
        if(ispunct(pw[i])){
        nb_sc=nb_sc+1;
        }
        i++;
    }
    
    if(nbr_ch>=8 && nbr_up>=2 && nbr_low>=2 && nb_digit>=2 && (nb_sc>=1)){
       printf("'strong password'\n");
       tries=3;
    }
    else{
       printf("'weak password'\n");
       tries=tries+1; 
    }
    

 }while(tries<3); 
    
   return 0;
}   
