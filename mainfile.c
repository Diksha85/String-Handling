#include<stdio.h>
#include "C:\BCA-CTIS\5th Semester\TrainingTopics\String\implementationoffn.c"


int main(){
    char a[]="Diksha";
    char b[]="Uppal";
    char temp[50];

    printf("Length : %d\n",strlength(a));
   printf("Comapre a or b : %d\n",strcompare(a,b));
   strcopy(temp,a);
   printf("Copy : %s\n",temp);

   strconcate(temp,b);
   printf("Concat : %s\n",temp);

   char *ch=strfind(a,'i');
    if(ch!=NULL){
        printf("Found 'i' at %s\n",ch);
    }
    else{
        printf("Not Found");
    }

    char reverse[]="reverse";
    strreverse(reverse);
    printf("Reversed String : %s\n",reverse);

    return 0;
   }
