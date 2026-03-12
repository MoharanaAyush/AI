#include<stdio.h>
int main(){
         char str[1000],result[1000];
         int i=0,j=0;
         printf("Enter a string:");
         if (fgets(str, sizeof(str), stdin) == NULL) return 0;
         while(str[i]!='\0' && str[i] != '\n'){
             if ((str[i]>='A' && str[i]<='Z') || (str[i]>='a' && str[i]<='z')){
                result[j]=str[i];
                j++;
             }
             i++;
            }                      
             result[j]='\0';             
            printf("Filtered string :%s\n",result);
            return 0;
        }